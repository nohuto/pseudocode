/*
 * XREFs of sub_18044BBA0 @ 0x18044BBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateAssociationRegistration_0 @ 0x1800A977C (SHCreateAssociationRegistration_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044BBA0(LPVOID pv)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    if ( SHCreateAssociationRegistration_0(&stru_18060DB50, &ppv) >= 0 )
    {
      if ( !off_1806D47A0[0] || *off_1806D47A0[0] != 46 )
        v2 = 1;
      (*(void (__fastcall **)(void *, LPVOID, wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, pv, off_1806D47A0[0], v2);
    }
    sub_18001D3AC((__int64 *)&ppv);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
