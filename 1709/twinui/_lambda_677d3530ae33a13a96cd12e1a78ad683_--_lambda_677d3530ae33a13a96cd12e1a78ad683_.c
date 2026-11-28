/*
 * XREFs of _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x18038D730
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18038DF40 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *__that,
        __int64 a2)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rax

  __that->ptr_ = *(IAppLayoutItem **)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(__that);
  LODWORD(__that[1].ptr_) = *(_DWORD *)(a2 + 8);
  __that[2].ptr_ = *(IAppLayoutItem **)(a2 + 16);
  __that[3].ptr_ = *(IAppLayoutItem **)(a2 + 24);
  __that[5].ptr_ = *(IAppLayoutItem **)(a2 + 40);
  __that[6].ptr_ = *(IAppLayoutItem **)(a2 + 48);
  v4 = *(wchar_t **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  __that[4].ptr_ = (IAppLayoutItem *)v4;
  LOBYTE(__that[7].ptr_) = 0;
  *(_BYTE *)(a2 + 56) = 1;
  __that[9].ptr_ = *(IAppLayoutItem **)(a2 + 72);
  __that[10].ptr_ = *(IAppLayoutItem **)(a2 + 80);
  v5 = *(wchar_t **)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  __that[8].ptr_ = (IAppLayoutItem *)v5;
  LOBYTE(__that[11].ptr_) = 0;
  *(_BYTE *)(a2 + 88) = 1;
}
