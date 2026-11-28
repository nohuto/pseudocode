/*
 * XREFs of sub_1804FBA10 @ 0x1804FBA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FBBC0 @ 0x1804FBBC0 (sub_1804FBBC0.c)
 */

__int64 __fastcall sub_1804FBA10(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  LPVOID Src; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v4 = (**a2)(a2, (void *)&stru_1805F4700, &v8);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *, LPVOID *))(*(_QWORD *)v8 + 136LL))(v8, &qword_18064FB88, &Src) >= 0
      || (v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, 0LL, &Src), v4 >= 0) )
    {
      v4 = sub_1800626CC(a2, (__int64)&stru_1805F47A8, &v9, &pv);
      if ( v4 >= 0 )
      {
        if ( (int)sub_18007CB14(Src, (__int64)&pvar) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)(a1 + 352)
                                                                                             + 152LL))(
                 *(_QWORD *)(a1 + 352),
                 pv,
                 &rpkey,
                 &pvar);
          if ( v4 >= 0 )
            v4 = sub_1804FBBC0(a1 + 24, pv, 0LL);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(Src);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
