/*
 * XREFs of Microsoft::WRL::ComPtr__anonymous_namespace_::FodProgressHandler_::_ComPtr__anonymous_namespace_::FodProgressHandler_ @ 0x1800EA158
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler__::_1_::dtor$1 @ 0x1800EA06B (_Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandl_ea_1800EA06B.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800EA6F0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr__anonymous_namespace_::FodProgressHandler_::_ComPtr__anonymous_namespace_::FodProgressHandler_(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
