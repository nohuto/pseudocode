/*
 * XREFs of _GetInterruptItem @ 0x1800DCD84
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInterruptItem(LPCITEMIDLIST pidl, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHBindToObject(0LL, pidl, 0LL, &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
