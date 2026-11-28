/*
 * XREFs of sub_18026273C @ 0x18026273C
 * Callers:
 *     sub_180264940 @ 0x180264940 (sub_180264940.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_751 @ 0x18021CB70 (SHELL32_751.c)
 *     sub_180260CF8 @ 0x180260CF8 (sub_180260CF8.c)
 */

__int64 __fastcall sub_18026273C(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, _QWORD *))
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v5 = sub_180260CF8(a3, a4, 1, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &unk_18064F0F0,
           &stru_1805F6608,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = SHELL32_751(&stru_180602010, 2, a3, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
