/*
 * XREFs of sub_1C0013D98 @ 0x1C0013D98
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0014288 @ 0x1C0014288 (sub_1C0014288.c)
 *     sub_1C00145C4 @ 0x1C00145C4 (sub_1C00145C4.c)
 *     sub_1C001517C @ 0x1C001517C (sub_1C001517C.c)
 *     sub_1C0016170 @ 0x1C0016170 (sub_1C0016170.c)
 */

__int64 __fastcall sub_1C0013D98(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rdx
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rdi
  unsigned int v12; // esi
  const char *v13; // r8
  int v14; // edx
  int v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+20h] [rbp-48h]

  v5 = &unk_1C001E178;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v5) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v5, 4, 65, (__int64)&unk_1C001E178);
  }
  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  v7 = sub_1C0016170(a1, &unk_1C001E178, a3);
  v11 = v7;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v12 = -1073741585;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C001517C(*(_QWORD *)(v7 + 600), v8, v9, v10, v16, *(_QWORD *)v7, a2, v6);
    v13 = "Ioctl sent to FDO";
    goto LABEL_12;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_DWORD *)(v7 + 1648) )
  {
    v12 = -1073741667;
    v13 = "Device not started";
LABEL_12:
    sub_1C0014288(v11, v6, v13);
    goto LABEL_13;
  }
  v12 = *(_DWORD *)(a2 + 48);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v17 = v8;
    LOBYTE(v8) = 3;
    sub_1C00145C4(
      *(_QWORD *)(v7 + 600),
      v8,
      4,
      67,
      v17,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v6,
      *(_DWORD *)(a2 + 48));
  }
LABEL_13:
  *(_DWORD *)(a2 + 48) = v12;
  IofCompleteRequest((PIRP)a2, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v14) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v14, 4, 68, (__int64)&unk_1C001E178);
  }
  return v12;
}
