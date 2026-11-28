/*
 * XREFs of sub_1803A07A0 @ 0x1803A07A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A07A0(__int64 a1, int *a2, int a3)
{
  __int64 v4; // rbp
  unsigned int v6; // ebx
  __int64 v7; // rax

  v4 = a3;
  v6 = -1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v7 = sub_1800A0920(*(_QWORD *)(a1 + 56), *a2);
  if ( v7 && (*(_BYTE *)(v7 + 16) & 1) != 0 && *(_DWORD *)(v7 + 64) == a2[1] )
    v6 = *(_DWORD *)(v7 + 4 * v4 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v6;
}
