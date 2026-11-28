/*
 * XREFs of sub_1803D3060 @ 0x1803D3060
 * Callers:
 *     sub_1803D30C0 @ 0x1803D30C0 (sub_1803D30C0.c)
 *     sub_1803D3860 @ 0x1803D3860 (sub_1803D3860.c)
 *     sub_1803D3B08 @ 0x1803D3B08 (sub_1803D3B08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D3060(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  if ( !v2 )
    PostMessageW(*(HWND *)(a1 + 96), 0x8007u, 0LL, 0LL);
  return v2;
}
