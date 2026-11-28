/*
 * XREFs of ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140050524
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140030A38 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

__int64 __fastcall IsFirstInteractiveSession(int *a1)
{
  BOOL v2; // esi
  int v3; // ebx
  HANDLE EventW; // r14
  DWORD LastError; // eax
  DWORD v6; // ebx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  DWORD v9; // eax

  v2 = 0;
  v3 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\FirstWinlogonCheck");
  if ( EventW )
  {
    v2 = GetLastError() == 183;
    v9 = WaitForSingleObject(EventW, 0);
    if ( v9 != -1 )
    {
      if ( v9 == 258 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
        }
        if ( !SetEvent(EventW) )
        {
          LastError = GetLastError();
          v6 = LastError;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 71;
            goto LABEL_6;
          }
          goto LABEL_24;
        }
      }
      else
      {
        v3 = 0;
      }
      *a1 = v3;
      v6 = 0;
      goto LABEL_24;
    }
    LastError = GetLastError();
    v6 = LastError;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 69;
      goto LABEL_6;
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 68;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, LastError);
    }
  }
LABEL_24:
  if ( v2 )
    CloseHandle(EventW);
  return v6;
}
