/*
 * XREFs of ??0CFilePlaceholderDownloadCallback@@QAE@XZ @ 0x69C11B8B
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsoft@@YGJPAPAVCFilePlaceholderDownloadCallback@@$$QAPAVCFSTransfer@@@Z @ 0x69C118E1 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsof.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69C119BE (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23.c)
 */

CFilePlaceholderDownloadCallback *__thiscall CFilePlaceholderDownloadCallback::CFilePlaceholderDownloadCallback(
        CFilePlaceholderDownloadCallback *this)
{
  CFilePlaceholderDownloadCallback *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CFilePlaceholderDownloadCallback::`vftable'{for `IFilePlaceholderCallback'};
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  result = this;
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
