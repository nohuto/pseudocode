/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F9C88
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeServiceProvider_IUnknown__::_1_::dtor$2 @ 0x1800DFA69 (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeServiceProvider_IUnknow_ea_1800DFA69.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISettingsFlow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007DD10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18007DD10.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeServiceProvider>::~ComPtr<EnterpriseChromeServiceProvider>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release(
             result,
             a2);
  }
  return result;
}
