/*
 * XREFs of ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F5D8
 * Callers:
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801710F0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18027A338 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027ABD8 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027D040 (-ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(__int64 a1, char a2, char *a3)
{
  const wchar_t *v4; // rdx
  unsigned __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  switch ( a1 )
  {
    case -2147483648LL:
      v4 = L"HKEY_CLASSES_ROOT";
LABEL_18:
      v5 = 17LL;
      goto LABEL_25;
    case -2147483643LL:
      v5 = 19LL;
      v4 = L"HKEY_CURRENT_CONFIG";
LABEL_25:
      try
      {
        std::wstring::assign(a3, v4, v5);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x17A,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                               v6);
      }
      return 0LL;
    case -2147483646LL:
      v5 = 18LL;
      v4 = L"HKEY_LOCAL_MACHINE";
      goto LABEL_25;
    case -2147483644LL:
      v5 = 21LL;
      v4 = L"HKEY_PERFORMANCE_DATA";
      goto LABEL_25;
    case -2147483552LL:
      v5 = 24LL;
      v4 = L"HKEY_PERFORMANCE_NLSTEXT";
      goto LABEL_25;
    case -2147483568LL:
      v5 = 21LL;
      v4 = L"HKEY_PERFORMANCE_TEXT";
      goto LABEL_25;
    case -2147483645LL:
      v5 = 10LL;
      v4 = L"HKEY_USERS";
      goto LABEL_25;
  }
  if ( a2 )
  {
    if ( a1 == -2147483647 )
    {
      v4 = L"HKEY_CURRENT_USER";
      goto LABEL_18;
    }
    if ( a1 == -2147483641 )
    {
      std::wstring::assign(a3, L"HKEY_CURRENT_USER_LOCAL_SETTINGS", 0x20uLL);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x177,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C52434LL);
  return 2277844020LL;
}
