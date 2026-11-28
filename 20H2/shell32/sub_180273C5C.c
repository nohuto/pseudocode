/*
 * XREFs of sub_180273C5C @ 0x180273C5C
 * Callers:
 *     sub_1802707F0 @ 0x1802707F0 (sub_1802707F0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026E640 @ 0x18026E640 (sub_18026E640.c)
 *     sub_18026F85C @ 0x18026F85C (sub_18026F85C.c)
 *     sub_1802703F4 @ 0x1802703F4 (sub_1802703F4.c)
 *     sub_180273B34 @ 0x180273B34 (sub_180273B34.c)
 *     sub_180273E74 @ 0x180273E74 (sub_180273E74.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180273C5C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)); // rbx
  int v5; // ebx
  LONG v7; // [rsp+30h] [rbp-39h] BYREF
  IID v8; // [rsp+38h] [rbp-31h] BYREF
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  int v10; // [rsp+60h] [rbp-9h]
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+78h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 72LL);
  sub_18001D3AC((__int64 *)&v12);
  v5 = v4(a1, &unk_18062D330, &stru_1805F4700, &v12);
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v5 = sub_1802703F4((__int64)&v13, v12, 0x50u, (__int64)&unk_1806D5550, 0x1Bu);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
      if ( v5 >= 0 )
      {
        v5 = sub_18026F85C(&ppv, v13, (__int64)&unk_1806D5550, 0x1Bu);
        if ( v5 >= 0 )
        {
          v5 = sub_180273E74(v12, &v7);
          if ( v5 >= 0 )
          {
            pvar.vt = 0;
            PropVariantClear(&pvar);
            pvar.vt = 3;
            pvar.lVal = v7;
            v5 = (*(__int64 (__fastcall **)(void *, __int64 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &qword_180610858,
                   &pvar);
            if ( v5 >= 0 )
            {
              v8 = 0LL;
              v9 = xmmword_180602630;
              v10 = 2;
              if ( (int)sub_18026E640(&ppv, &v9, &v8) < 0 )
                v8 = (IID)xmmword_18062D500;
              v5 = sub_180273B34(&v8, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a2);
            }
            PropVariantClear(&pvar);
          }
        }
      }
      sub_180026244((__int64 *)&ppv);
    }
    sub_180026244(&v13);
  }
  sub_18001D3AC((__int64 *)&v12);
  return (unsigned int)v5;
}
