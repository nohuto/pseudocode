/*
 * XREFs of sub_1804F2878 @ 0x1804F2878
 * Callers:
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F2878(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &CLSID_INameSpaceTreeControl, &stru_180627CF8, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, 3LL, 3LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 128LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
