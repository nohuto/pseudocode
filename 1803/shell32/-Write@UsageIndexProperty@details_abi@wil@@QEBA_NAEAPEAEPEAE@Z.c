/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180041ED8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180040FF8 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  char *p_Source; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  rsize_t v11; // r9
  bool result; // al
  __int16 Source; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    p_Source = (char *)&Source;
    v9 = 2LL;
    Source = *((_WORD *)this + 2);
    v10 = 2LL;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_5;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4LL;
    p_Source = (char *)this + 4;
    v9 = 4LL;
  }
  memcpy_s(v4, v10, p_Source, v9);
  v4 = v7;
LABEL_5:
  if ( !*(_WORD *)this )
  {
    if ( v4 + 2 > a3 )
      return 0;
    memcpy_s(v4, a3 - v4, (char *)this + 8, 2uLL);
    v4 += 2;
  }
  v11 = *((unsigned __int16 *)this + 4);
  if ( &v4[v11] <= a3 )
  {
    memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v11);
    result = 1;
    *a2 = &v4[*((unsigned __int16 *)this + 4)];
    return result;
  }
  return 0;
}
