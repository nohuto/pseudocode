/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800E5784
 * Callers:
 *     AddExtensionProgId @ 0x1800DCD90 (AddExtensionProgId.c)
 *     SetExtensionProperty @ 0x1800E0910 (SetExtensionProperty.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800463F4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetStringValue(HKEY *this, const unsigned __int16 *a2, const BYTE *a3)
{
  int v3; // eax
  const BYTE *lpData; // r11
  int v7; // eax
  int v8; // ebx
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  lpData = a3;
  v11 = 0LL;
  if ( a3 )
  {
    v7 = StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFLL, &v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B9,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    v3 = v11 + 1;
  }
  result = RegSetValueExW(*this, a2, 0, 1u, lpData, 2 * v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
