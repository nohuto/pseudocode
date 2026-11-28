/*
 * XREFs of ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x180413E30
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180413B9C (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     <none>
 */

const char *__fastcall GetPCSettingsFormatString(int a1, int a2)
{
  const char *result; // rax
  unsigned __int64 i; // r8

  result = &word_1804A8493[1];
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *(_WORD *)result )
      break;
    if ( *(_DWORD *)((char *)&unk_1804936D0 + i) == a1 && *(_DWORD *)((char *)&unk_1804936D0 + i + 4) == a2 )
      result = *(const char **)((char *)&unk_1804936D0 + i + 8);
  }
  return result;
}
