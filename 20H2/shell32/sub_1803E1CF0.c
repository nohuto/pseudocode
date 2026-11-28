/*
 * XREFs of sub_1803E1CF0 @ 0x1803E1CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E0C60 @ 0x1803E0C60 (sub_1803E0C60.c)
 */

__int64 __fastcall sub_1803E1CF0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v4 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return sub_1803E0C60(
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 20),
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(a1 + 48),
           &v4);
}
