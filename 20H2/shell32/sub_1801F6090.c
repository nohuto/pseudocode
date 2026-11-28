/*
 * XREFs of sub_1801F6090 @ 0x1801F6090
 * Callers:
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 */

__int64 __fastcall sub_1801F6090(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 result; // rax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1304) + 320LL))(*(_QWORD *)(a1 + 1304));
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), a2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 1304) + 32LL))(*(_QWORD *)(a1 + 1304), a3, a4);
  v9 = 0;
  if ( !(unsigned int)sub_18007C2F8(a1 + 936, a5) )
  {
    *(_DWORD *)(a1 + 892) |= 3u;
    sub_1801F1DA0(a1 + 40, v10);
    v9 = 1;
    ++*(_DWORD *)(a1 + 1376);
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1304) + 328LL))(*(_QWORD *)(a1 + 1304));
  if ( v9 )
    --*(_DWORD *)(a1 + 1376);
  return result;
}
