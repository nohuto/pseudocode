/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde_____lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x18026548C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x18026553C (Windows--Internal--ComTaskPool--QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000783C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde_____lambda_716e7a47e0b90e01e74193386198bdde___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  *a1 = &off_180512188;
  a1[2] = 0LL;
  v4 = *a2;
  *a2 = 0LL;
  v5 = a1[2];
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  result = a1;
  a1[2] = v4;
  return result;
}
