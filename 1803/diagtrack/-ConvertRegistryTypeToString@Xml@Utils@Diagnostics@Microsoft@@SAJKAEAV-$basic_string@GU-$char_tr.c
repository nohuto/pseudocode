/*
 * XREFs of ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DB1D4
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DBC44 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DC954 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180126040 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(int a1, char *a2)
{
  const wchar_t *v4; // rdx
  unsigned __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::assign(a2, &pwsz, 0LL);
  switch ( a1 )
  {
    case 3:
      v4 = L"REG_BINARY";
      v5 = 10LL;
LABEL_21:
      std::wstring::assign(a2, v4, v5);
      return 0LL;
    case 4:
      v4 = L"REG_DWORD";
LABEL_18:
      v5 = 9LL;
      goto LABEL_21;
    case 5:
      v4 = L"REG_DWORD_BIG_ENDIAN";
      v5 = 20LL;
      goto LABEL_21;
    case 2:
      v4 = L"REG_EXPAND_SZ";
      v5 = 13LL;
      goto LABEL_21;
  }
  v5 = 6LL;
  switch ( a1 )
  {
    case 6:
      v4 = L"REG_LINK";
LABEL_15:
      v5 = 8LL;
      goto LABEL_21;
    case 7:
      v4 = L"REG_MULTI_SZ";
      v5 = 12LL;
      goto LABEL_21;
    case 0:
      v4 = L"REG_NONE";
      goto LABEL_15;
    case 11:
      v4 = L"REG_QWORD";
      goto LABEL_18;
    case 1:
      v4 = L"REG_SZ";
      goto LABEL_21;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           537LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}
