/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180124C68
 * Callers:
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123404 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180170470 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017F100 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180278370 (-ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(__int128 *a1, char a2, _QWORD *a3)
{
  __int128 v3; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  const wchar_t *v21; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h]
  __int128 v23; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v3 = *a1;
  v21 = L"HKEY_CLASSES_ROOT";
  v22 = 17LL;
  v23 = v3;
  *a3 = -2147483646LL;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)
    && (v7 = *a1,
        v21 = L"HKCR",
        v23 = v7,
        v22 = 4LL,
        Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)) )
  {
    v8 = *a1;
    v21 = L"HKEY_CURRENT_CONFIG";
    v22 = 19LL;
    v23 = v8;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)
      && (v9 = *a1,
          v21 = L"HKCC",
          v22 = 4LL,
          v23 = v9,
          Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)) )
    {
      v10 = *a1;
      v21 = L"HKEY_LOCAL_MACHINE";
      v22 = 18LL;
      v23 = v10;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)
        && (v11 = *a1,
            v21 = L"HKLM",
            v22 = 4LL,
            v23 = v11,
            Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)) )
      {
        v12 = *a1;
        v21 = L"HKEY_PERFORMANCE_DATA";
        v22 = 21LL;
        v23 = v12;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23) )
        {
          v13 = *a1;
          v21 = L"HKEY_PERFORMANCE_NLSTEXT";
          v22 = 24LL;
          v23 = v13;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23) )
          {
            v14 = *a1;
            v21 = L"HKEY_PERFORMANCE_TEXT";
            v22 = 21LL;
            v23 = v14;
            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23) )
            {
              v15 = *a1;
              v21 = L"HKEY_USERS";
              v22 = 10LL;
              v23 = v15;
              if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)
                && (v16 = *a1,
                    v21 = L"HKU",
                    v22 = 3LL,
                    v23 = v16,
                    Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)) )
              {
                if ( a2 )
                {
                  v17 = *a1;
                  v21 = L"HKEY_CURRENT_USER";
                  v22 = 17LL;
                  v23 = v17;
                  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23) )
                    goto LABEL_18;
                }
                v18 = *a1;
                v21 = L"HKCU";
                v22 = 4LL;
                v23 = v18;
                if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23) )
                {
                  if ( !a2
                    || (v19 = *a1,
                        v21 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS",
                        v22 = 32LL,
                        v23 = v19,
                        Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v23)) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1B9,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                      (const char *)0x87C52433LL);
                    return 2277844019LL;
                  }
                  *a3 = -2147483641LL;
                }
                else
                {
LABEL_18:
                  *a3 = -2147483647LL;
                }
              }
              else
              {
                *a3 = -2147483645LL;
              }
            }
            else
            {
              *a3 = -2147483568LL;
            }
          }
          else
          {
            *a3 = -2147483552LL;
          }
        }
        else
        {
          *a3 = -2147483644LL;
        }
      }
      else
      {
        *a3 = -2147483646LL;
      }
    }
    else
    {
      *a3 = -2147483643LL;
    }
  }
  else
  {
    *a3 = 0xFFFFFFFF80000000uLL;
  }
  return 0LL;
}
