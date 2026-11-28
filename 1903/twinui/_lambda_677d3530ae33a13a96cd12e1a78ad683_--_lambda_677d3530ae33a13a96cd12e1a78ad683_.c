/*
 * XREFs of _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x1803597C8
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18035A140 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__that,
        __int64 a2)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rax

  __that->ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(__that);
  LODWORD(__that[1].ptr_) = *(_DWORD *)(a2 + 8);
  __that[2].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 16);
  __that[3].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 24);
  __that[5].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 40);
  __that[6].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 48);
  v4 = *(wchar_t **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  __that[4].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v4;
  LOBYTE(__that[7].ptr_) = 0;
  *(_BYTE *)(a2 + 56) = 1;
  __that[9].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 72);
  __that[10].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(a2 + 80);
  v5 = *(wchar_t **)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  __that[8].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v5;
  LOBYTE(__that[11].ptr_) = 0;
  *(_BYTE *)(a2 + 88) = 1;
}
