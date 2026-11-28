/*
 * XREFs of sub_18039FB60 @ 0x18039FB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18039FB60(__int64 a1, int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax

  v4 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v5 = sub_1800A0920(*(_QWORD *)(a1 + 56), *a2);
  if ( v5 && (*(_BYTE *)(v5 + 16) & 1) != 0 && *(_DWORD *)(v5 + 64) == a2[1] )
    v4 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v4;
}
