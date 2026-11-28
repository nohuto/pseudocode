/*
 * XREFs of ?BinaryEncode@?$CProductKeyUtilsT@VCEmptyType@@@@SAJPEBGPEAEKPEAH@Z @ 0x180077230
 * Callers:
 *     ?IsDefaultPKeyHash@@YAJPEAEIPEAH@Z @ 0x180077428 (-IsDefaultPKeyHash@@YAJPEAEIPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetProductKeyDigits@?$CProductKeyUtilsT@VCEmptyType@@@@CAJPEBGIPEAEIPEAH@Z @ 0x18007732C (-GetProductKeyDigits@-$CProductKeyUtilsT@VCEmptyType@@@@CAJPEBGIPEAEIPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800CC004 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CProductKeyUtilsT<CEmptyType>::BinaryEncode(const unsigned __int16 *a1, _OWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r11
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int ProductKeyDigits; // eax
  unsigned __int8 *v8; // r10
  __int64 v9; // rdx
  unsigned int i; // r9d
  unsigned int v11; // r8d
  unsigned __int8 *v12; // r11
  __int64 v13; // rdi
  unsigned int v14; // r8d
  unsigned __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp-28h] BYREF

  if ( (int)StringCchLengthW(a1, 0x1EuLL, &v16) < 0 || v16 != 29 )
  {
LABEL_2:
    v5 = 2147749969LL;
    v6 = -2147217327;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_18;
  }
  ProductKeyDigits = CProductKeyUtilsT<CEmptyType>::GetProductKeyDigits(v4, v3, v18);
  v6 = ProductKeyDigits;
  if ( ProductKeyDigits < 0 )
  {
    v5 = (unsigned int)ProductKeyDigits;
    goto LABEL_3;
  }
  v8 = v18;
  v9 = 0LL;
  v17 = 0uLL;
  for ( i = 0; i < 0x19; ++i )
  {
    v11 = *v8;
    if ( (_DWORD)v9 )
    {
      v12 = (unsigned __int8 *)&v17;
      v13 = (unsigned int)v9;
      do
      {
        v14 = v11 + 24 * *v12;
        *v12++ = v14;
        v11 = v14 >> 8;
        --v13;
      }
      while ( v13 );
    }
    if ( v11 )
    {
      if ( (unsigned int)v9 >= 0x10 )
        goto LABEL_2;
      v18[v9 - 16] = v11;
      v9 = (unsigned int)(v9 + 1);
    }
    ++v8;
  }
  if ( (_DWORD)v16 )
    BYTE14(v17) |= 8u;
  *a2 = v17;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
