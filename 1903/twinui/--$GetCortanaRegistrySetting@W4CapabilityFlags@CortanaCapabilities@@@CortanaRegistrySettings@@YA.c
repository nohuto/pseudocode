/*
 * XREFs of ??$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YAJPEBGP6A?AW4CapabilityFlags@CortanaCapabilities@@K@ZW412@PEAW412@PEA_N@Z @ 0x1803ABA08
 * Callers:
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1803AD368 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
        const wchar_t *pszValueName,
        CortanaCapabilities::CapabilityFlags (__fastcall *returnValue)(unsigned int),
        CortanaCapabilities::CapabilityFlags a3,
        CortanaCapabilities::CapabilityFlags *castFunc)
{
  LSTATUS ValueW; // eax
  HRESULT v6; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cbValue; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+5Ch] [rbp+14h]
  unsigned int dwValue; // [rsp+60h] [rbp+18h] BYREF

  v10 = HIDWORD(returnValue);
  *castFunc = None;
  dwValue = 0;
  cbValue = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             pszValueName,
             0x10u,
             0LL,
             &dwValue,
             &cbValue);
  v6 = ValueW;
  if ( !ValueW )
  {
    *castFunc = dwValue;
    return 0LL;
  }
  if ( ValueW == 1168 || ValueW == 2 )
    return 0LL;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x7Du, "internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h", v6);
  return (unsigned int)v6;
}
