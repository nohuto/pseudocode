/*
 * XREFs of ?_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z @ 0x1802122BC
 * Callers:
 *     ?GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x180210DC0 (-GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z.c)
 *     ?GetVelocityFeatureId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAK@Z @ 0x1802110B0 (-GetVelocityFeatureId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAK@Z.c)
 *     ?IsDefaultExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x1802116B0 (-IsDefaultExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z.c)
 *     ?IsTestExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x180211820 (-IsTestExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::_HasKey(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        const wchar_t *attribute,
        bool *result)
{
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *m_ptr; // rbx
  __int64 v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned __int8 hasKey[8]; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v10; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v10 = attribute;
  m_ptr = this->dictionary.m_ptr;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v10, (Microsoft::WRL::Details::Dummy)result);
  v6 = m_ptr->HasKey(m_ptr, *(HSTRING__ **)(v5 + 24), hasKey);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *result = hasKey[0] != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFEu,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v6);
    return v7;
  }
}
