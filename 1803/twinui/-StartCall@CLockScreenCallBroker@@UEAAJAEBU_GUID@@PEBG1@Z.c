/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x180239A20
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x180239670 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x180239CF4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     McTemplateU0jzz @ 0x18023A204 (McTemplateU0jzz.c)
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v5; // ebp
  int v8; // ecx

  v5 = (int)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jzz(
      (_DWORD)this,
      (unsigned int)&LockScreenCallBroker_StartCall_Start,
      (_DWORD)a2,
      (_DWORD)a3,
      (__int64)a4);
  CLockScreenCallBroker::_ResetCallState((char *)this - 24, 3LL);
  *(struct _GUID *)((char *)this + 120) = *a2;
  CLockScreenCallBroker::_ResetCallState((char *)this - 24, 3LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jzz(v8, (unsigned int)&LockScreenCallBroker_StartCall_Stop, (_DWORD)a2, v5, (__int64)a4);
  return 2147500037LL;
}
