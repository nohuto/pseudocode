/*
 * XREFs of ??1?$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1802F4840
 * Callers:
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$2 @ 0x1802F8623 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B95C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerClosingEventArgs>::~ComPtr<CPickerClosingEventArgs>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(result);
  }
  return result;
}
