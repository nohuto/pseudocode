/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___ @ 0x1801D58F8
 * Callers:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___ @ 0x1801D5C50 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180170C00 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180171468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v6; // rdi
  _OWORD *v7; // rax
  APTTYPE v8; // r9d
  _OWORD *v9; // rbx
  unsigned int v10; // ebx
  struct Windows::Internal::IComPoolTask *v12; // [rsp+28h] [rbp-20h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[1] = -2LL;
  v6 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    *(_QWORD *)v9 = &off_1802B8108;
    v9[1] = *(_OWORD *)a4;
    *((_QWORD *)v9 + 4) = *(_QWORD *)(a4 + 16);
    v6 = (struct Windows::Internal::IComPoolTask *)v9;
  }
  v13[0] = (__int64)v6;
  v10 = Windows::Internal::ComTaskPool::RunTask(1u, a2, 0, v8, v6, v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return v10;
}
