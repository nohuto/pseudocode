/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x180026F60
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180027BF0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::GetCornerMetrics(const RECT *this, LONG *a2, LONG *a3, LONG *a4, unsigned int *a5)
{
  HRESULT DpiForMonitor; // edi
  HRESULT Error; // eax
  HMONITOR v12; // rax
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // edx
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  char v20; // [rsp+68h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v22; // [rsp+78h] [rbp+58h] BYREF

  DpiForMonitor = 0;
  if ( this[5].left )
    goto LABEL_2;
  v22 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  DpiForMonitor = IUnknown_QueryService(
                    *(IUnknown **)&this[-9].right,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  if ( DpiForMonitor < 0 )
  {
    if ( IsRectEmpty(this + 6) )
      goto LABEL_17;
    v12 = MonitorFromRect(this + 6, 2u);
    v22 = v12;
    if ( v12 )
      goto LABEL_19;
    Error = ResultFromKnownLastError();
  }
  else
  {
    Error = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v22);
  }
  DpiForMonitor = Error;
LABEL_17:
  if ( DpiForMonitor >= 0 )
  {
    v12 = v22;
LABEL_19:
    DpiForMonitor = GetDpiForMonitor(v12, 0LL, &nNumerator, &v20);
    if ( DpiForMonitor >= 0 )
    {
      v13 = MulDiv(5, nNumerator, 96);
      v14 = nNumerator;
      this[5].left = v13;
      v15 = MulDiv(5, v14, 96);
      v16 = nNumerator;
      this[5].top = v15;
      v17 = MulDiv(10, v16, 96);
      v18 = nNumerator;
      this[5].right = v17;
      this[5].bottom = MulDiv(10, v18, 96);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    this[5].right = 10;
    this[5].left = 5;
    this[5].top = 5;
    this[5].bottom = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = this[5].left;
  if ( a3 )
    *a3 = this[5].top;
  if ( a4 )
    *a4 = this[5].right;
  if ( a5 )
    *a5 = this[5].bottom;
  return (unsigned int)DpiForMonitor;
}
