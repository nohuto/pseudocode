/*
 * XREFs of ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x1802000EC
 * Callers:
 *     __lambda_e6c768311536aca8077e1589090d1fda_::operator()_::_1_::dtor$1 @ 0x180201C91 (__lambda_e6c768311536aca8077e1589090d1fda_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64__&___ptr64__::_1_::dtor$0 @ 0x18029D6AB (_Microsoft--WRL--Details--Make_CPickerClosingOperation_CAutoHandle_void_____ptr64__-___ptr64__--.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$1 @ 0x1802A2872 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802042F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
