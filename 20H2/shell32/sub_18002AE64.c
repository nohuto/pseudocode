/*
 * XREFs of sub_18002AE64 @ 0x18002AE64
 * Callers:
 *     sub_18002ACD0 @ 0x18002ACD0 (sub_18002ACD0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002A14C @ 0x18002A14C (sub_18002A14C.c)
 *     sub_18002ABB0 @ 0x18002ABB0 (sub_18002ABB0.c)
 *     sub_18002AF9C @ 0x18002AF9C (sub_18002AF9C.c)
 *     sub_18002B06C @ 0x18002B06C (sub_18002B06C.c)
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041DBAC @ 0x18041DBAC (sub_18041DBAC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002AE64(
        __int64 a1,
        int a2,
        DirectUI::Element *a3,
        __int64 a4,
        int (__fastcall ***a5)(_QWORD, void *, __int64 *))
{
  int v8; // r14d
  __int64 v9; // rcx
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v8 = a1;
  if ( (unsigned int)sub_18002AF9C(a1, a5) )
  {
    v11 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _BYTE *))(*a5)[3])(a5, v16);
    if ( v11 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a4 + 72LL))(
              a4,
              v16,
              &pvar,
              v14);
      if ( v11 >= 0 )
      {
        v13 = 0LL;
        v11 = sub_18002BF70(&pvar);
        if ( v11 >= 0 )
          v11 = sub_18002A14C(v8, a2, a3, (int)a5, v13);
        sub_180005630(&v13);
      }
      PropVariantClear(&pvar);
    }
  }
  else if ( (unsigned int)sub_18002ABB0(v9, a4, a5) )
  {
    return (unsigned int)sub_18041DBAC(v8, a2, (_DWORD)a3, a4, (__int64)a5);
  }
  else
  {
    return (unsigned int)sub_18002B06C(v8, a2, (_DWORD)a3, a4, (__int64)a5);
  }
  return (unsigned int)v11;
}
