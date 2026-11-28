/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x180239500
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x180239600 (-OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x180239EF4 (-_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180239F70 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jqq @ 0x18023A10C (McTemplateU0jqq.c)
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        struct _FILETIME a3)
{
  unsigned int v6; // esi
  CLockScreenCallBroker *v7; // rcx
  DWORD dwHighDateTime; // [rsp+64h] [rbp+1Ch]

  dwHighDateTime = a3.dwHighDateTime;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq(
      (_DWORD)this,
      (unsigned int)&LockScreenCallBroker_EndCall_Start,
      (_DWORD)a2,
      a3.dwHighDateTime,
      a3.dwLowDateTime);
  v6 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 24), a2) )
  {
    CLockScreenCallBroker::_SetDeferralTimer(v7, a3);
    v7 = (CLockScreenCallBroker *)*((_QWORD *)this + 38);
    if ( v7 )
    {
      *((_BYTE *)this + 200) = 1;
      v6 = (*(__int64 (__fastcall **)(CLockScreenCallBroker *, unsigned __int64))(*(_QWORD *)v7 + 48LL))(
             v7,
             a3.dwLowDateTime + ((unsigned __int64)dwHighDateTime << 32));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq(
      (_DWORD)v7,
      (unsigned int)&LockScreenCallBroker_EndCall_Stop,
      (_DWORD)a2,
      dwHighDateTime,
      a3.dwLowDateTime);
  return v6;
}
