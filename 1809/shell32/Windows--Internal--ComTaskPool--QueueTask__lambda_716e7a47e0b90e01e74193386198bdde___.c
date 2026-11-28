/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x1802BD498
 * Callers:
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BEAC0 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde_____lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x1802BD3E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde_____lambda_716e7a47e0b90e01e74193386198bdde___(
           v5,
           a4);
  v7 = SHTaskPoolQueueTask(1LL, 4LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v7;
}
