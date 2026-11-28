/*
 * XREFs of sub_1803EB770 @ 0x1803EB770
 * Callers:
 *     sub_1803E86DC @ 0x1803E86DC (sub_1803E86DC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803EACE4 @ 0x1803EACE4 (sub_1803EACE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803EB770(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  int (__fastcall *v5)(__int64, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v4 = sub_1803EACE4(a1, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v5 = *(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 48LL);
    sub_18001DEC0((__int64 *)&punk);
    if ( v5(a2, &punk) >= 0 )
      v4 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 120));
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 128);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 132);
    }
    sub_18001DEC0((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
