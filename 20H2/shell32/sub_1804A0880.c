/*
 * XREFs of sub_1804A0880 @ 0x1804A0880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039AC54 @ 0x18039AC54 (sub_18039AC54.c)
 *     sub_1804A06A8 @ 0x1804A06A8 (sub_1804A06A8.c)
 *     sub_1804A07E0 @ 0x1804A07E0 (sub_1804A07E0.c)
 *     sub_1804A0C48 @ 0x1804A0C48 (sub_1804A0C48.c)
 *     sub_1804A0D4C @ 0x1804A0D4C (sub_1804A0D4C.c)
 *     sub_1804ACF14 @ 0x1804ACF14 (sub_1804ACF14.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804A0880(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  int v5; // r9d
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int64 Mem; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h] BYREF
  IID v13; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( sub_1804A07E0(a2) )
    {
      return (unsigned int)-2147020592;
    }
    else
    {
      v4 = sub_18039AC54((__int64)a2, &v13, &v12);
      if ( v4 >= 0 )
      {
        Mem = sub_1804A0D4C(a1, &v13);
        v6 = Mem;
        if ( Mem )
        {
          v7 = *(_QWORD *)(a1 + 40);
          if ( v7 )
            sub_1804ADDFC(v7, 1028LL, 0LL, 0LL);
        }
        else
        {
          v8 = sub_1804A0C48(a1, (int)&v13, v12, v5, &Mem);
          v6 = Mem;
          v4 = v8;
        }
        if ( v4 >= 0 )
        {
          sub_1804A06A8((void **)(a1 + 40));
          v9 = (unsigned int)++*(_DWORD *)(a1 + 32);
          *(_QWORD *)(a1 + 40) = v6;
          return (unsigned int)sub_1804ACF14(v6, a2, v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
