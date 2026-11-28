/*
 * XREFs of sub_18022B284 @ 0x18022B284
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x18022B200 (AssocGetDetailsOfPropKey.c)
 * Callees:
 *     sub_180077CCC @ 0x180077CCC (sub_180077CCC.c)
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E9ED0 @ 0x1800E9ED0 (sub_1800E9ED0.c)
 *     sub_1800E9F84 @ 0x1800E9F84 (sub_1800E9F84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022B284(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int v6; // ebx
  __int64 v7; // r11
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v6 = sub_1800E9F84(a3, &v10);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v6 = sub_180077CCC(v7, a2, 0LL, &stru_1805F66C8, (__int64)&v12);
    if ( v6 >= 0 )
    {
      pv = 0LL;
      v6 = sub_1800E9ED0(v12, v10, &pv);
      if ( v6 >= 0 )
        v6 = sub_1800A8AA0((WCHAR *)pv, 8LL, a4);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    sub_1800E2310((__int64 *)&v12);
  }
  return (unsigned int)v6;
}
