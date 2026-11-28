/*
 * XREFs of _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x180118EE0
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x18011A35C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU.c)
 * Callees:
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KE_N@Z @ 0x18006024C (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18011858C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x180118830 (--$emplace_back@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011DE94 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UProp.c)
 */

char __fastcall lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()(__int64 a1, wchar_t *a2)
{
  _BYTE *v2; // r10
  _BYTE *v6; // rax
  char *v7; // r9
  unsigned __int64 v8; // rcx
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  const WCHAR *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
    return 0;
  v6 = *(_BYTE **)(a1 + 8);
  v7 = (char *)a2;
  v8 = *((_QWORD *)a2 + 3);
  if ( *v6 )
  {
    if ( v8 >= 8 )
      v7 = *(char **)a2;
    if ( *((_QWORD *)a2 + 2) == 1LL )
    {
      v12 = L"*";
      v13 = 1LL;
      v14 = v7 - (char *)L"*";
      while ( *(const WCHAR *)((char *)v12 + v14) == *v12 )
      {
        ++v12;
        if ( !--v13 )
        {
          *v2 = 1;
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(*(__int64 **)(a1 + 16));
          return 1;
        }
      }
    }
    v15 = 0LL;
    if ( (int)Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(a2, (unsigned __int64 *)&v15) < 0 )
      return 0;
    std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(__int64 **)(a1 + 16), &v15);
  }
  else
  {
    if ( v8 >= 8 )
      v7 = *(char **)a2;
    if ( *((_QWORD *)a2 + 2) == 1LL )
    {
      v9 = L"*";
      v10 = 1LL;
      v11 = v7 - (char *)L"*";
      while ( *(const WCHAR *)((char *)v9 + v11) == *v9 )
      {
        ++v9;
        if ( !--v10 )
        {
          *v2 = 1;
          break;
        }
      }
    }
    std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring const &>(*(_QWORD *)(a1 + 16), a2);
  }
  return 1;
}
