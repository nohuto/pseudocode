/*
 * XREFs of sub_18039FC80 @ 0x18039FC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A62C0 @ 0x1800A62C0 (sub_1800A62C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2910 @ 0x1803A2910 (sub_1803A2910.c)
 *     sub_1803A29A0 @ 0x1803A29A0 (sub_1803A29A0.c)
 */

__int64 __fastcall sub_18039FC80(__int64 a1, int *a2)
{
  int *v4; // rcx
  unsigned int v5; // ebp
  __int64 v6; // rax
  _DWORD *v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v4 = *(int **)(a1 + 56);
  v5 = -2147467259;
  if ( !a2 )
  {
    sub_1800A62C0(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1803A29A0, 0LL);
    v9 = *(_QWORD *)(a1 + 56);
    if ( v9 )
      sub_180069900(v9);
    v8 = -1;
    *(_DWORD *)(a1 + 72) = -1;
    goto LABEL_11;
  }
  v6 = sub_1800A0920((__int64)v4, *a2);
  v7 = (_DWORD *)v6;
  if ( v6 && (*(_BYTE *)(v6 + 16) & 1) != 0 && *(_DWORD *)(v6 + 64) == a2[1] )
  {
    v5 = 0;
    if ( (*(_BYTE *)(v6 + 16) & 4) != 0 )
      sub_1803A2910(a1, v6);
    sub_1803A29A0(v7);
    v7[16] = *(_DWORD *)(a1 + 68);
    v8 = *a2;
LABEL_11:
    *(_DWORD *)(a1 + 68) = v8;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v5;
}
