/*
 * XREFs of sub_180411A10 @ 0x180411A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804122D4 @ 0x1804122D4 (sub_1804122D4.c)
 */

__int64 __fastcall sub_180411A10(__int64 a1)
{
  unsigned int v2; // ebx
  HWND v3; // rsi
  HWND v4; // rax

  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = (HWND)sub_1804122D4();
    v4 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 360LL))(*(_QWORD *)(a1 + 16));
    if ( v3 == v4 || IsChild(v4, v3) )
      return 0;
  }
  return v2;
}
