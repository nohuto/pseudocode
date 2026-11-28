/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___ @ 0x1801974E8
 * Callers:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180197DD4 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4)
{
  struct Windows::Internal::IComPoolTask *v6; // rdi
  struct Windows::Internal::IComPoolTask *v7; // rax
  struct Windows::Internal::IComPoolTask *v8; // rbx
  unsigned int v9; // ebx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v11[1] = -2LL;
  v6 = 0LL;
  v7 = (struct Windows::Internal::IComPoolTask *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    *(_QWORD *)v8 = &off_18041CCB8;
    *((_OWORD *)v8 + 1) = *a4;
    v6 = v8;
  }
  v11[0] = (__int64)v6;
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, 0x40u, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v11);
  return v9;
}
