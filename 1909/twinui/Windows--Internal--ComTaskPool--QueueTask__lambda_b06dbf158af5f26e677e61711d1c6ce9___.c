/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b06dbf158af5f26e677e61711d1c6ce9___ @ 0x1800C0B94
 * Callers:
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18026B72C (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b06dbf158af5f26e677e61711d1c6ce9___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _OWORD *v5; // rax
  _OWORD *v6; // rdi
  _OWORD *v7; // rbx
  unsigned int v8; // ebx

  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v5);
    v6 = v7;
    v7[1] = *(_OWORD *)a4;
    *((_QWORD *)v7 + 4) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)v7 = &off_18047AB70;
  }
  v8 = SHTaskPoolQueueTask(0LL, 32LL, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
