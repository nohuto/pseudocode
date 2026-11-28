/*
 * XREFs of _lambda_bfad3b33521c3b827c8f9eabb319ebe1_::operator() @ 0x18013A90C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bfad3b33521c3b827c8f9eabb319ebe1__bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&___ptr64_::_Do_call @ 0x18013C690 (std--_Func_impl_no_alloc__lambda_bfad3b33521c3b827c8f9eabb319ebe1__bool_std--basic__ea_18013C690.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x18013AB88 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

char __fastcall lambda_bfad3b33521c3b827c8f9eabb319ebe1_::operator()(__int64 a1, __int64 a2)
{
  bool v2; // cf
  const OLECHAR *v3; // rax
  unsigned __int64 ScenarioGuidHash; // rax
  __int64 *v6; // r8
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 24) < 8uLL;
  v3 = (const OLECHAR *)a2;
  pclsid = GUID_NULL;
  if ( !v2 )
    v3 = *(const OLECHAR **)a2;
  if ( CLSIDFromString(v3, &pclsid) >= 0 )
  {
    ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(&pclsid);
    v6 = **(__int64 ***)(a1 + 8);
    v7 = v6;
    v8 = (__int64 *)v6[1];
    if ( *((_BYTE *)v8 + 25) )
      goto LABEL_11;
    do
    {
      if ( v8[4] >= ScenarioGuidHash )
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    if ( v7 == v6 || ScenarioGuidHash < v7[4] )
LABEL_11:
      v7 = **(__int64 ***)(a1 + 8);
    if ( v7 != v6 )
    {
      *((_BYTE *)v7 + 40) = 1;
      return 1;
    }
    *((_BYTE *)v7 + 40) = 0;
  }
  return 0;
}
