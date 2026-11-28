/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1801057F0
 * Callers:
 *     ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180105DD0 (-ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012326C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016A380 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180178A88 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(__int128 *a1, char a2, _QWORD *a3)
{
  __int128 v6; // xmm0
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
  const wchar_t *v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  __int128 v22; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v21 = 17LL;
  v20 = L"HKEY_CLASSES_ROOT";
  *a3 = -2147483646LL;
  v22 = *a1;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)
    && (v6 = *a1,
        v20 = L"HKCR",
        v22 = v6,
        v21 = 4LL,
        (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)) )
  {
    v7 = *a1;
    v20 = L"HKEY_CURRENT_CONFIG";
    v21 = 19LL;
    v22 = v7;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)
      && (v8 = *a1,
          v20 = L"HKCC",
          v21 = 4LL,
          v22 = v8,
          (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)) )
    {
      v9 = *a1;
      v20 = L"HKEY_LOCAL_MACHINE";
      v21 = 18LL;
      v22 = v9;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)
        && (v10 = *a1,
            v20 = L"HKLM",
            v21 = 4LL,
            v22 = v10,
            (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)) )
      {
        v11 = *a1;
        v20 = L"HKEY_PERFORMANCE_DATA";
        v21 = 21LL;
        v22 = v11;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22) )
        {
          v12 = *a1;
          v20 = L"HKEY_PERFORMANCE_NLSTEXT";
          v21 = 24LL;
          v22 = v12;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22) )
          {
            v13 = *a1;
            v20 = L"HKEY_PERFORMANCE_TEXT";
            v21 = 21LL;
            v22 = v13;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22) )
            {
              v14 = *a1;
              v20 = L"HKEY_USERS";
              v21 = 10LL;
              v22 = v14;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)
                && (v15 = *a1,
                    v20 = L"HKU",
                    v21 = 3LL,
                    v22 = v15,
                    (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)) )
              {
                if ( a2 )
                {
                  v16 = *a1;
                  v20 = L"HKEY_CURRENT_USER";
                  v21 = 17LL;
                  v22 = v16;
                  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22) )
                    goto LABEL_18;
                }
                v17 = *a1;
                v20 = L"HKCU";
                v21 = 4LL;
                v22 = v17;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22) )
                {
                  if ( !a2
                    || (v18 = *a1,
                        v20 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS",
                        v21 = 32LL,
                        v22 = v18,
                        (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v20, &v22)) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1B0,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                      (const char *)0x80004005LL);
                    return 2147500037LL;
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
