/*
 * XREFs of sub_1804F7520 @ 0x1804F7520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180424EB0 @ 0x180424EB0 (sub_180424EB0.c)
 */

__int64 __fastcall sub_1804F7520(__int64 a1, __int64 a2, IUnknown *a3)
{
  int v4; // edi
  __int64 v5; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGetItemFromObject(a3, &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_180424EB0(a1 - 400, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))ppv);
    if ( v4 >= 0 )
    {
      sub_18002EC44((__int64)ppv, (IID *)(a1 + 48), v5);
      *(_DWORD *)(a1 + 588) = 0;
      *(_DWORD *)(a1 + 596) = 0;
      *(_DWORD *)(a1 + 592) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
