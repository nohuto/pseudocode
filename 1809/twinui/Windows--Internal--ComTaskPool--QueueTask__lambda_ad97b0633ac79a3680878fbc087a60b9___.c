/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ad97b0633ac79a3680878fbc087a60b9___ @ 0x1800AA514
 * Callers:
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802678FC (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ad97b0633ac79a3680878fbc087a60b9___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int128 *a4)
{
  _OWORD *v7; // rax
  _OWORD *v8; // rdi
  _OWORD *v9; // rbx
  __int128 v10; // xmm0
  unsigned int v11; // ebx

  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v10 = *a4;
    v8 = v9;
    *(_QWORD *)v9 = &off_18045E9C8;
    v9[1] = v10;
  }
  v11 = SHTaskPoolQueueTask(0LL, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v11;
}
