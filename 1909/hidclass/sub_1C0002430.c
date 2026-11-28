/*
 * XREFs of sub_1C0002430 @ 0x1C0002430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0013C58 @ 0x1C0013C58 (sub_1C0013C58.c)
 *     sub_1C0013D98 @ 0x1C0013D98 (sub_1C0013D98.c)
 *     sub_1C00149F8 @ 0x1C00149F8 (sub_1C00149F8.c)
 *     sub_1C0014ECC @ 0x1C0014ECC (sub_1C0014ECC.c)
 *     sub_1C001529C @ 0x1C001529C (sub_1C001529C.c)
 *     sub_1C00198F4 @ 0x1C00198F4 (sub_1C00198F4.c)
 *     sub_1C002A230 @ 0x1C002A230 (sub_1C002A230.c)
 *     sub_1C0030938 @ 0x1C0030938 (sub_1C0030938.c)
 */

__int64 __fastcall sub_1C0002430(__int64 a1, __int64 a2, int a3)
{
  void *v5; // rdx
  __int64 v6; // rbx
  char v7; // r15
  _QWORD *v8; // r14
  unsigned int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // r12
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // ecx
  int v21; // [rsp+20h] [rbp-68h]

  v5 = &unk_1C001E178;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v5) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v5, 4, 16, (__int64)&unk_1C001E178);
    v5 = &unk_1C001E178;
  }
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_BYTE *)(v6 + 24);
  v8 = (_QWORD *)(v6 + 32);
  v9 = **(unsigned __int8 **)(a2 + 184);
  if ( v7 )
  {
    v10 = v6 + 32;
    v8 = (_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v8[75];
  if ( (unsigned __int8)v9 > 0x1Bu || (v12 = 138461184, !_bittest(&v12, v9)) )
  {
    if ( v7 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v5) = 5;
        sub_1C00149F8(
          v11,
          (_DWORD)v5,
          a3,
          17,
          (__int64)&unk_1C001E178,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v9);
      }
    }
    else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      sub_1C001529C(v11, (unsigned int)&unk_1C001E178, a3, 18, v21, *v8, a2, v9);
    }
  }
  switch ( (char)v9 )
  {
    case 0:
      v13 = sub_1C0002900(v6, a2);
      goto LABEL_35;
    case 2:
      v13 = sub_1C0001AB0(v6, a2);
      goto LABEL_35;
    case 3:
      v13 = sub_1C000B720(v6, a2);
      goto LABEL_35;
    case 4:
      v13 = sub_1C00198F4(v6, a2);
      goto LABEL_35;
    case 14:
      v13 = sub_1C00066F0(v6, a2);
      goto LABEL_35;
    case 15:
      v13 = sub_1C0013D98(v6, a2);
      goto LABEL_35;
    case 22:
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v5) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v5, 9, 46, (__int64)&unk_1C001E168);
      }
      if ( *(_BYTE *)(v6 + 24) )
        v17 = sub_1C00046D0(v6, a2);
      else
        v17 = sub_1C0004020(v6, a2);
      v18 = v17;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v14) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v14, 9, 47, (__int64)&unk_1C001E168);
      }
      goto LABEL_36;
    case 23:
      v13 = sub_1C0030938(v6, a2);
      goto LABEL_35;
    case 27:
      v13 = sub_1C002A230(v6, a2);
      goto LABEL_35;
    default:
      v13 = sub_1C0013C58(v6, a2);
LABEL_35:
      v18 = v13;
LABEL_36:
      if ( (unsigned __int8)v9 <= 0x1Bu )
      {
        v19 = 138428416;
        if ( _bittest(&v19, v9) )
          goto LABEL_43;
      }
      if ( (int)(v18 + 0x80000000) < 0 || v18 == -1073741637 )
        goto LABEL_43;
      if ( v7 )
      {
        if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
          return v18;
        sub_1C0014ECC(
          v11,
          *(_QWORD *)(v10 + 64),
          v15,
          v16,
          v21,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v9,
          v18);
      }
      else
      {
        if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
          return v18;
        sub_1C0008F20(v11, 4, 4, 20, (__int64)&unk_1C001E178, *v8, a2, v9, v18);
      }
LABEL_43:
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v14) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v14, 4, 21, (__int64)&unk_1C001E178);
      }
      return v18;
  }
}
