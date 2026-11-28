/*
 * XREFs of CtrlRoutine @ 0x1800861E0
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x1800661F0 (SetThreadPriority.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CtrlRoutine(int a1)
{
  int v2; // esi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int (__fastcall *v5)(_QWORD); // rax
  unsigned int v7; // [rsp+24h] [rbp-C4h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-B8h] BYREF

  SetThreadPriority((HANDLE)0xFFFFFFFFFFFFFFFELL, 2);
  v2 = a1;
  v3 = a1 & 0x7FFFFFFF;
  if ( v3 <= 1 )
  {
LABEL_26:
    if ( NtCurrentPeb()->BeingDebugged )
    {
      ExceptionRecord.ExceptionCode = v3 != 0 ? 1073807368 : 1073807365;
      ExceptionRecord.ExceptionFlags = 0;
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.ExceptionAddress = DefaultHandler;
      ExceptionRecord.NumberParameters = 0;
      RtlRaiseException(&ExceptionRecord);
      RtlExitUserThread(0);
      __debugbreak();
LABEL_28:
      RtlLeaveCriticalSection(&ConsoleStateLock);
      return v7;
    }
LABEL_6:
    RtlEnterCriticalSection(&ConsoleStateLock);
    v7 = 0;
    if ( v3 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
    {
      v4 = HandlerListLength;
      while ( v4 )
      {
        if ( !--v4 && v2 < 0 && v3 - 5 <= 1 )
          break;
        v5 = (unsigned int (__fastcall *)(_QWORD))RtlDecodePointer(*((PVOID *)HandlerList + v4));
        if ( v5(v3) )
        {
          if ( v3 >= 2 && (v3 <= 3 || v3 - 5 <= 1) )
            v7 = v3;
          goto LABEL_28;
        }
      }
    }
    goto LABEL_28;
  }
  switch ( v3 )
  {
    case 2u:
      goto LABEL_6;
    case 3u:
      if ( LastConsoleEventActive )
        goto LABEL_6;
      RtlExitUserThread(0);
      __debugbreak();
      goto LABEL_26;
    case 4u:
      RtlExitUserProcess(-1073741510);
  }
  if ( v3 <= 6 )
    goto LABEL_6;
  return (unsigned int)-1073741823;
}
