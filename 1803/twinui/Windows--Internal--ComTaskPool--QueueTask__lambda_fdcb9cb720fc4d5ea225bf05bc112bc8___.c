/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___ @ 0x18001707C
 * Callers:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___ @ 0x180016FCC (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivat.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  _OWORD *v5; // rdi
  _OWORD *v8; // rax
  _OWORD *v9; // rbx
  unsigned int v10; // ebx
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v8);
    v5 = v9;
    *(_QWORD *)v9 = &off_1803FBE28;
    v9[1] = *(_OWORD *)a4;
    *((_QWORD *)v9 + 4) = *(_QWORD *)(a4 + 16);
  }
  v12[0] = (__int64)v5;
  v10 = Windows::Internal::ComTaskPool::RunTask(1LL, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v12);
  return v10;
}
