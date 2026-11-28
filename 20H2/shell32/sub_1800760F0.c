/*
 * XREFs of sub_1800760F0 @ 0x1800760F0
 * Callers:
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800759FC @ 0x1800759FC (sub_1800759FC.c)
 *     sub_180075DC0 @ 0x180075DC0 (sub_180075DC0.c)
 *     sub_18007609C @ 0x18007609C (sub_18007609C.c)
 *     sub_1800767F4 @ 0x1800767F4 (sub_1800767F4.c)
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 *     sub_1800C4AA0 @ 0x1800C4AA0 (sub_1800C4AA0.c)
 *     sub_1800C6540 @ 0x1800C6540 (sub_1800C6540.c)
 *     sub_1800C6C30 @ 0x1800C6C30 (sub_1800C6C30.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801EEAE0 @ 0x1801EEAE0 (sub_1801EEAE0.c)
 *     sub_1801F92B0 @ 0x1801F92B0 (sub_1801F92B0.c)
 *     sub_1801FC62C @ 0x1801FC62C (sub_1801FC62C.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1801FD688 @ 0x1801FD688 (sub_1801FD688.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800760F0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _DWORD v6[2]; // [rsp+20h] [rbp-39h] BYREF
  const IID *v7; // [rsp+28h] [rbp-31h]
  _OWORD v8[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+50h] [rbp-9h]
  int v10; // [rsp+58h] [rbp-1h]
  __int16 v11; // [rsp+5Ch] [rbp+3h]
  __int128 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = *(_QWORD *)(a1 + 976);
  v4 = 1;
  if ( v3 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v13 = 0LL;
    v6[0] = 0;
    v7 = &stru_180602260;
    v6[1] = a2;
    memset(v8, 0, sizeof(v8));
    WORD2(v8[0]) = 1;
    *(_QWORD *)((char *)v8 + 14) = &pvarg;
    memset(&pvarg, 0, sizeof(pvarg));
    v12 = 0LL;
    if ( a3 )
    {
      *(_QWORD *)&v12 = a3;
      *(_QWORD *)((char *)v8 + 6) = &v12;
      LODWORD(v13) = 1;
      v6[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &riidEvent, v6) >= 0 )
    {
      if ( pvarg.vt != 11 || (v4 = -2147023673, pvarg.iVal) )
        v4 = 0;
      VariantClear(&pvarg);
    }
  }
  return v4;
}
