/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x18026553C
 * Callers:
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180266980 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde_____lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x18026548C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde_____lambda_716e7a47e0b90e01e74193386198bdde___(
                                                     v6,
                                                     a4);
  v9 = v4;
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 4u, 0, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return v7;
}
