/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___ @ 0x1800E8E70
 * Callers:
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801B7848 (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000783C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rdi
  struct Windows::Internal::IComPoolTask *v6; // rax
  struct Windows::Internal::IComPoolTask *v7; // rbx
  unsigned int v8; // ebx
  struct Windows::Internal::IComPoolTask *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                   (DirectUI *)0x30,
                                                   (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    v4 = v7;
    *(_QWORD *)v7 = &off_1804FF700;
    *((_OWORD *)v7 + 1) = *a4;
    *((_OWORD *)v7 + 2) = a4[1];
  }
  v10 = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(0, 0x20u, 0, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return v8;
}
