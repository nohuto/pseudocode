/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x18005F034
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18005EB20 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18005F164 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  bool IsTopEdge; // al
  const wchar_t *v3; // rdx
  unsigned int v4; // ebx
  HWND__ *WindowInBand; // rax
  unsigned int v6; // r8d
  void *v7; // r9
  bool v8; // zf
  HWND__ *hwnd; // rcx
  unsigned int v11; // [rsp+20h] [rbp-39h]
  HWND__ v12; // [rsp+70h] [rbp+17h] BYREF
  int *p_fCloaked; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+80h] [rbp+27h]
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+88h] [rbp+2Fh] BYREF
  int fCloaked; // [rsp+C0h] [rbp+67h] BYREF
  int fExcludedFromLivePreview; // [rsp+C8h] [rbp+6Fh] BYREF

  IsTopEdge = CEdgeUiInput::_IsTopEdge(this);
  v3 = L"EdgeUiInputTopWndClass";
  v4 = 0;
  if ( !IsTopEdge )
    v3 = L"EdgeUiInputWndClass";
  v11 = 0;
  WindowInBand = (HWND__ *)CreateWindowInBand(136315008LL, v3, 0LL, 0x80000000LL);
  v8 = this->_edgeIndex == EDGEIDX_CORNERCOUNT;
  this->_hwnd = WindowInBand;
  if ( v8 )
  {
    fCloaked = 1;
    p_fCloaked = &fCloaked;
    v12.unused = 17;
    v14 = 4;
    SetWindowCompositionAttribute((IPrivilegedPresentationOperations *)WindowInBand, &v12, v6, v7, 0);
  }
  hwnd = this->_hwnd;
  wcad.pvData = &fExcludedFromLivePreview;
  fExcludedFromLivePreview = 1;
  wcad.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
  wcad.cbData = 4;
  SetWindowCompositionAttribute((IPrivilegedPresentationOperations *)hwnd, (HWND__ *)&wcad, v6, v7, v11);
  if ( !this->_hwnd )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
