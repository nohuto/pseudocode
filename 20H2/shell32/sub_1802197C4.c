/*
 * XREFs of sub_1802197C4 @ 0x1802197C4
 * Callers:
 *     sub_18020FC54 @ 0x18020FC54 (sub_18020FC54.c)
 *     sub_180210574 @ 0x180210574 (sub_180210574.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_180211BB0 @ 0x180211BB0 (sub_180211BB0.c)
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 *     sub_180217EB0 @ 0x180217EB0 (sub_180217EB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802197C4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LONG *a3)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  LONG plRet; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  v5 = (**a1)(a1, &unk_180628850, &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
           v9,
           &unk_180628840,
           &stru_1805F58E8,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &unk_18064F468,
             &stru_1805F69D8,
             &v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(v7, a2, &propvarIn);
        if ( v5 >= 0 )
        {
          v5 = PropVariantToInt32(&propvarIn, &plRet);
          if ( v5 >= 0 )
            *a3 = plRet;
          PropVariantClear(&propvarIn);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
