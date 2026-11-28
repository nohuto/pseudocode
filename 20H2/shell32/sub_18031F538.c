/*
 * XREFs of sub_18031F538 @ 0x18031F538
 * Callers:
 *     sub_180321B40 @ 0x180321B40 (sub_180321B40.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031F538(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx

  *(_QWORD *)a1 = &off_1805BBC70;
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_DWORD *)(a1 + 32) = 0;
  sub_1800B06B0(*(volatile signed __int32 **)(a1 + 16), a2);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
  v5 = *(void **)(a1 + 24);
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 24) = 0LL;
    result = sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
