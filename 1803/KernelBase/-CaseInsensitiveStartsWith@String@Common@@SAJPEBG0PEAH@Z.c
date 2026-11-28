/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180043EC8
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180022D00 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180044458 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040724 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180043E90 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(LPCWCH lpString1, const unsigned __int16 *a2, int *a3)
{
  BOOL v5; // ebx
  int v6; // edi
  const unsigned __int16 *v7; // r11
  const unsigned __int16 *v8; // r11
  __int64 v10; // rdx
  unsigned __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = StringCchLengthW(lpString1, 0x3FFFFFFFLL, v11);
  if ( v6 < 0 )
  {
    v10 = 51LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = StringCchLengthW(v7, 0x3FFFFFFFLL, &v13);
  if ( v6 < 0 )
  {
    v10 = 52LL;
    goto LABEL_8;
  }
  if ( LODWORD(v11[0]) >= (unsigned int)v13 )
    v5 = Common::String::CaseInsensitiveCompare(lpString1, v13, v8, v13) == 0;
  *a3 = v5;
  return 0LL;
}
