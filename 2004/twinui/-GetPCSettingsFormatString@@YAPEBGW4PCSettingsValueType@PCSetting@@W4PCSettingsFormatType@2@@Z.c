/*
 * XREFs of ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x1803F9F6C
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1803F9CD4 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetPCSettingsFormatString(int a1, int a2)
{
  const WCHAR *result; // rax
  unsigned __int64 i; // r8

  result = &pszDefault;
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *result )
      break;
    if ( *(_DWORD *)((char *)&unk_180475900 + i) == a1 && *(_DWORD *)((char *)&unk_180475900 + i + 4) == a2 )
      result = *(const WCHAR **)((char *)&unk_180475900 + i + 8);
  }
  return result;
}
