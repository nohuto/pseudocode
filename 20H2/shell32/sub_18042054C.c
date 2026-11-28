/*
 * XREFs of sub_18042054C @ 0x18042054C
 * Callers:
 *     sub_180420B4C @ 0x180420B4C (sub_180420B4C.c)
 *     sub_1804213A0 @ 0x1804213A0 (sub_1804213A0.c)
 *     sub_1804214C0 @ 0x1804214C0 (sub_1804214C0.c)
 *     sub_180421798 @ 0x180421798 (sub_180421798.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042054C(
        __int64 a1,
        __int64 a2,
        PROPERTYKEY *a3,
        PROPERTYKEY *a4,
        unsigned int a5,
        _WORD *a6,
        _QWORD *a7)
{
  HRESULT v9; // ebx
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY propkey; // [rsp+40h] [rbp-20h] BYREF

  *a7 = 0LL;
  v12 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         64LL,
         &stru_1805F4710,
         &v12);
  if ( v9 >= 0 )
  {
    propkey = *a3;
    v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _WORD *))(*(_QWORD *)v12 + 40LL))(v12, &propkey, a6);
    if ( v9 < 0 || !*a6 )
    {
      if ( a4->pid )
        goto LABEL_8;
      v10 = *(_QWORD *)&a4->fmtid.Data1;
      if ( !*(_QWORD *)&a4->fmtid.Data1 )
        v10 = *(_QWORD *)a4->fmtid.Data4;
      if ( v10 )
      {
LABEL_8:
        propkey = *a4;
        v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _WORD *))(*(_QWORD *)v12 + 40LL))(v12, &propkey, a6);
      }
    }
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v9 = PSGetPropertyDescription(&propkey, &stru_1805F6C38, &ppv);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, _QWORD *))(*(_QWORD *)ppv + 176LL))(ppv, a6, a5, a7);
      sub_180005630((__int64 *)&ppv);
    }
  }
  sub_1800E2310(&v12);
  return (unsigned int)v9;
}
