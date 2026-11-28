/*
 * XREFs of ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUHKEY__@@_N@Z @ 0x180105BBC
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1801039A0 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801040A0 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801069C0 (-ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016B230 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(char *a1, __int64 a2, char a3)
{
  wchar_t *v4; // rdx
  bool v5; // zf

  switch ( a2 )
  {
    case -2147483648LL:
      v4 = L"HKEY_CLASSES_ROOT";
      break;
    case -2147483643LL:
      v4 = L"HKEY_CURRENT_CONFIG";
      break;
    case -2147483646LL:
      v4 = L"HKEY_LOCAL_MACHINE";
      break;
    case -2147483644LL:
      v4 = L"HKEY_PERFORMANCE_DATA";
      break;
    case -2147483552LL:
      v4 = L"HKEY_PERFORMANCE_NLSTEXT";
      break;
    case -2147483568LL:
      v4 = L"HKEY_PERFORMANCE_TEXT";
      break;
    case -2147483645LL:
      v4 = L"HKEY_USERS";
      break;
    default:
      if ( a3 )
      {
        if ( a2 == -2147483647 )
        {
          v4 = L"HKEY_CURRENT_USER";
          break;
        }
        v5 = a2 == -2147483641;
        v4 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS";
        if ( v5 )
          break;
      }
      v4 = L"INVALID_HIVE_NAME";
      break;
  }
  std::wstring::wstring(a1, v4);
  return a1;
}
