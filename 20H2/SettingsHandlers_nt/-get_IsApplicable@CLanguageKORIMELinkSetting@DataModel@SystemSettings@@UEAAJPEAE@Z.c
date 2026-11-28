/*
 * XREFs of ?get_IsApplicable@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EEB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180035AF8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801ED870 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdi
  LPCWCH v4; // rbx
  unsigned __int64 v5; // rsi
  const WCHAR *v6; // rcx
  LPCWCH lpString1[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  *a2 = 0;
  memset(lpString1, 0, 24);
  if ( (int)GetInstalledInputMethodsList(L"ko-KR", lpString1) >= 0 )
  {
    v4 = lpString1[0];
    v5 = ((char *)lpString1[1] - (char *)lpString1[0]) >> 5;
    if ( v5 )
    {
      while ( 1 )
      {
        v6 = *((_QWORD *)v4 + 3) < 8uLL ? v4 : *(const WCHAR **)v4;
        if ( CompareStringOrdinal(
               v6,
               -1,
               L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
               -1,
               1) == 2 )
          break;
        ++v3;
        v4 += 16;
        if ( v3 >= v5 )
          goto LABEL_10;
      }
      *a2 = 1;
    }
  }
LABEL_10:
  std::vector<std::wstring>::_Tidy((__int64 *)lpString1);
  return 0LL;
}
