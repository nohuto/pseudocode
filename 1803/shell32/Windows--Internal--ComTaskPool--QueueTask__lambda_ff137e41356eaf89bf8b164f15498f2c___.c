/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ff137e41356eaf89bf8b164f15498f2c___ @ 0x18034DC90
 * Callers:
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x180353BE4 (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000783C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ff137e41356eaf89bf8b164f15498f2c___(
        __int64 a1,
        _QWORD *a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rdi
  struct Windows::Internal::IComPoolTask *v4; // rax
  struct Windows::Internal::IComPoolTask *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                   (DirectUI *)0x20,
                                                   (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    *(_QWORD *)v5 = &off_18051E1C0;
    *((_QWORD *)v5 + 2) = *a2;
    *((_QWORD *)v5 + 3) = a2[1];
    a2[1] = 0LL;
    v3 = v5;
  }
  v9 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return v7;
}
