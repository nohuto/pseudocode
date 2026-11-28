/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B50BC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CUpdateFilesResult_Windows::Storage::Pickers::IUpdateFilesResult_IFileUpdateResult_____ptr64_IStreamedFileDataRequestedCallback_____ptr64__::_1_::dtor$2 @ 0x1802B419B (_Microsoft--WRL--Details--MakeAndInitialize_CUpdateFilesResult_Windows--Storage--Pi_ea_1802B419B.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AEDC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Ac.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResult>::~ComPtr<CUpdateFilesResult>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(result + 16);
  }
  return result;
}
