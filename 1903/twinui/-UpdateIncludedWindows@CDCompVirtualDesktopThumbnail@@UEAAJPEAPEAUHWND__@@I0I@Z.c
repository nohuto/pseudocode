/*
 * XREFs of ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z @ 0x1801EEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::UpdateIncludedWindows(
        CDCompVirtualDesktopThumbnail *this,
        HWND__ **phwndsInclude,
        __int64 chwndsInclude,
        HWND__ **phwndsExclude,
        unsigned int chwndsExclude)
{
  HRESULT updated; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  updated = DwmpUpdateSharedVirtualDesktopVisual(
              *(_QWORD *)&this->gap28,
              phwndsInclude,
              chwndsInclude,
              phwndsExclude,
              chwndsExclude,
              &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >,
              &this[-1]._spProjectionTransform);
  v6 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA7Eu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      updated);
  return v6;
}
