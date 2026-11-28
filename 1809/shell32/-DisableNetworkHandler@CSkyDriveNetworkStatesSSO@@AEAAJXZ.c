/*
 * XREFs of ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180080B14
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080840 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180080A50 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::DisableNetworkHandler(CSkyDriveNetworkStatesSSO *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 9) )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 104LL))(
         *((_QWORD *)this + 8),
         *((_QWORD *)this + 9));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_QWORD *)this + 9) = 0LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    169LL,
    (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
