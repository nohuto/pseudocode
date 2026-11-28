/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___ @ 0x180135234
 * Callers:
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x18013FC90 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f__0 @ 0x180136920 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--_lambda_a639ff60e016bd27e5c29d5f7c82580f__0.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rdi
  struct Windows::Internal::IComPoolTask *v7; // rax
  struct Windows::Internal::IComPoolTask *v8; // rbx
  unsigned int v9; // ebx
  struct Windows::Internal::IComPoolTask *v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = (struct Windows::Internal::IComPoolTask *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    *(_QWORD *)v8 = &off_180412760;
    lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f__0((char *)v8 + 16, a4);
    v4 = v8;
  }
  v11 = v4;
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v9;
}
