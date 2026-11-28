/*
 * XREFs of sub_1C00198F4 @ 0x1C00198F4
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C00149F8 @ 0x1C00149F8 (sub_1C00149F8.c)
 *     sub_1C001AE80 @ 0x1C001AE80 (sub_1C001AE80.c)
 */

__int64 __fastcall sub_1C00198F4(__int64 a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v3; // rdi
  __int64 v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rbp
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  _BYTE *v11; // rax
  __int64 v12; // rbx
  char v14; // [rsp+80h] [rbp+8h] BYREF
  char v15; // [rsp+90h] [rbp+18h] BYREF

  v3 = a2;
  v4 = 0LL;
  v15 = 0;
  v14 = 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 6, 13, (__int64)&unk_1C001E1A8);
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v6 = -1073741585;
    goto LABEL_20;
  }
  v7 = a1 + 32;
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(a2) = 4;
    sub_1C00149F8(
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 632LL),
      a2,
      a3,
      14,
      (__int64)&unk_1C001E1A8,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v3,
      4);
  }
  if ( *(_DWORD *)(a1 + 36) != 3 || !*(_DWORD *)(v4 + 1648) )
  {
    v6 = -1073741667;
    goto LABEL_20;
  }
  v8 = sub_1C001AE80(a1, v3, &v15);
  v6 = v8;
  if ( v8 )
  {
    if ( v8 == 259 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(v3 + 8);
  v11 = 0LL;
  v12 = *(_QWORD *)(v3 + 184);
  if ( v10 )
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v11 = *(_BYTE **)(v10 + 24);
    else
      v11 = MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  v6 = sub_1C0009C70((__int64 *)v4, v7, v3, v11, *(_DWORD *)(v12 + 8), 0, &v14);
  if ( !v14 )
  {
LABEL_20:
    *(_DWORD *)(v3 + 48) = v6;
    IofCompleteRequest((PIRP)v3, 0);
    if ( v15 )
      sub_1C000F7E0(v4, v3);
  }
LABEL_22:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v9) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v9, 6, 15, (__int64)&unk_1C001E1A8);
  }
  return v6;
}
