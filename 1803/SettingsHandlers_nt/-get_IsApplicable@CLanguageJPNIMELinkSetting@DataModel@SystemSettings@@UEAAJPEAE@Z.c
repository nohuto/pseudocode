/*
 * XREFs of ?get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226D94 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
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
  if ( (int)GetInstalledInputMethodsList(L"ja-JP", lpString1) >= 0 )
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
               L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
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
  std::vector<std::wstring const>::_Tidy(lpString1);
  return 0LL;
}
