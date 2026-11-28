/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801F035C
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  _WORD *v4; // rax
  _WORD *v6; // rax
  CLSID Uuid; // [rsp+20h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  if ( !a1[2] )
    return 1LL;
  v4 = a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v4 = (_WORD *)*a1;
  if ( *v4 == 123 )
  {
    if ( (unsigned __int64)a1[3] >= 8 )
      a1 = (__int64 *)*a1;
    if ( CLSIDFromString((LPCOLESTR)a1, &pclsid) < 0 )
      return 1LL;
  }
  else
  {
    if ( (unsigned __int64)a1[3] >= 8 )
      a1 = (__int64 *)*a1;
    if ( UuidFromStringW((RPC_WSTR)a1, &pclsid) )
      return 1LL;
  }
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  if ( !a2[2] )
    return 1LL;
  v6 = a2;
  if ( (unsigned __int64)a2[3] >= 8 )
    v6 = (_WORD *)*a2;
  if ( *v6 == 123 )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    if ( CLSIDFromString((LPCOLESTR)a2, &Uuid) < 0 )
      return 1LL;
  }
  else
  {
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    if ( UuidFromStringW((RPC_WSTR)a2, &Uuid) )
      return 1LL;
  }
  LOBYTE(v2) = !InlineIsEqualGUID(&pclsid, &Uuid);
  return v2;
}
