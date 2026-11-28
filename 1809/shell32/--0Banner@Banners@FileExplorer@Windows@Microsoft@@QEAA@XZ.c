/*
 * XREFs of ??0Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180019574
 * Callers:
 *     ??$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180019490 (--$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVEle.c)
 * Callees:
 *     <none>
 */

Microsoft::Windows::FileExplorer::Banners::Banner *__fastcall Microsoft::Windows::FileExplorer::Banners::Banner::Banner(
        Microsoft::Windows::FileExplorer::Banners::Banner *this)
{
  DirectUI::Button::Button(this);
  *((_WORD *)this + 108) = 256;
  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::Banner::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 218) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  InitOnceExecuteOnce(
    &stru_18067B328,
    lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_,
    &Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled,
    0LL);
  return this;
}
