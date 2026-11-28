/*
 * XREFs of ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1801639DC
 * Callers:
 *     ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801645F0 (-get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     _anonymous_namespace_::IsCortanaReplacedWithStoreApp @ 0x180068E58 (_anonymous_namespace_--IsCortanaReplacedWithStoreApp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YAJPEBGP6A?AW4CapabilityFlags@CortanaCapabilities@@K@ZW412@PEAW412@PEA_N@Z @ 0x180163188 (--$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YA.c)
 */

__int64 __fastcall CortanaCapabilities::HasCortanaCapabilities(int a1, bool *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  *a2 = 0;
  if ( anonymous_namespace_::IsCortanaReplacedWithStoreApp() )
  {
    v5 = CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
           L"StoreCortanaCapabilityFlags",
           v3,
           v4,
           &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 223LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
        (const char *)(unsigned int)v5);
      goto LABEL_8;
    }
  }
  else
  {
    v5 = CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
           L"CortanaCapabilityFlags",
           v3,
           v4,
           &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 232LL;
      goto LABEL_4;
    }
  }
  v6 = 0;
LABEL_8:
  if ( v6 >= 0 )
  {
    *a2 = (v10 & 0x800) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      276LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
}
