/*
 * XREFs of WaitForDebugEventWorker @ 0x180125C80
 * Callers:
 *     WaitForDebugEvent @ 0x180125C60 (WaitForDebugEvent.c)
 *     WaitForDebugEventEx @ 0x180125C70 (WaitForDebugEventEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x1800734CC (BaseFormatTimeOut.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     MarkThreadHandle @ 0x1801259F4 (MarkThreadHandle.c)
 *     SaveProcessHandle @ 0x180125B58 (SaveProcessHandle.c)
 *     SaveThreadHandle @ 0x180125BD4 (SaveThreadHandle.c)
 */

__int64 __fastcall WaitForDebugEventWorker(PVOID DebugEvent, unsigned int a2, char a3)
{
  LARGE_INTEGER *v5; // rsi
  NTSTATUS v6; // eax
  unsigned int v8; // eax
  _BYTE *i; // rcx
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-E8h] BYREF
  _DBGUI_WAIT_STATE_CHANGE DbgUiWaitStateCange; // [rsp+30h] [rbp-D8h] BYREF

  v5 = (LARGE_INTEGER *)BaseFormatTimeOut(&v11, a2);
  do
  {
    do
      v6 = DbgUiWaitStateChange(&DbgUiWaitStateCange, v5);
    while ( v6 == 257 );
  }
  while ( v6 == 192 );
  if ( v6 < 0 )
    goto LABEL_5;
  if ( v6 == 258 )
  {
    RtlSetLastWin32Error(0x79u);
    return 0LL;
  }
  v6 = a3
     ? DbgUiConvertStateChangeStructureEx(&DbgUiWaitStateCange, (LPDEBUG_EVENT)DebugEvent)
     : DbgUiConvertStateChangeStructure(&DbgUiWaitStateCange, DebugEvent);
  if ( v6 < 0 )
  {
LABEL_5:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  v8 = *(_DWORD *)DebugEvent;
  if ( *(_DWORD *)DebugEvent != 1 )
  {
    if ( v8 == 2 )
    {
      v10 = *((_QWORD *)DebugEvent + 2);
    }
    else
    {
      if ( v8 != 3 )
      {
        if ( v8 == 4 )
        {
          MarkThreadHandle(*((_DWORD *)DebugEvent + 2));
        }
        else if ( v8 == 5 )
        {
          MarkThreadHandle(*((_DWORD *)DebugEvent + 2));
          for ( i = NtCurrentTeb()->DbgSsReserved[0]; i; i = *(_BYTE **)i )
          {
            if ( *((_DWORD *)i + 6) == *((_DWORD *)DebugEvent + 1) && !*((_DWORD *)i + 7) )
            {
              i[32] = 1;
              return 1LL;
            }
          }
        }
        else if ( v8 != 6 && v8 != 7 && (v8 <= 7 || v8 > 9) )
        {
          return 0LL;
        }
        return 1LL;
      }
      SaveProcessHandle(*((_DWORD *)DebugEvent + 1), *((_QWORD *)DebugEvent + 3));
      v10 = *((_QWORD *)DebugEvent + 4);
    }
    SaveThreadHandle(*((_DWORD *)DebugEvent + 1), *((_DWORD *)DebugEvent + 2), v10);
  }
  return 1LL;
}
