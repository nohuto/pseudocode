/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___ @ 0x180121224
 * Callers:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___ @ 0x1801213B0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivat.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  _OWORD *v7; // rax
  _OWORD *v8; // rdi
  _OWORD *v9; // rbx
  unsigned int v10; // ebx

  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v8 = v9;
    v9[1] = *(_OWORD *)a4;
    *((_QWORD *)v9 + 4) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)v9 = &off_180480B68;
  }
  v10 = SHTaskPoolQueueTask(1LL, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v10;
}
