/*
 * XREFs of sub_18006E870 @ 0x18006E870
 * Callers:
 *     sub_18006E74C @ 0x18006E74C (sub_18006E74C.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18006E9B8 @ 0x18006E9B8 (sub_18006E9B8.c)
 *     sub_1800B8310 @ 0x1800B8310 (sub_1800B8310.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006E870(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _QWORD *v12; // rcx
  int v13; // edi

  *a1 = 0LL;
  v4 = sub_1801119B0(640LL, &unk_1806D9678);
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = sub_18006E9B8(v4);
  v6 = 4LL;
  v7 = (_QWORD *)v5;
  v8 = (_OWORD *)(v5 + 24);
  do
  {
    *v8 = *a2;
    v8[1] = a2[1];
    v8[2] = a2[2];
    v8[3] = a2[3];
    v8[4] = a2[4];
    v8[5] = a2[5];
    v8[6] = a2[6];
    v8 += 8;
    v9 = a2[7];
    a2 += 8;
    *(v8 - 1) = v9;
    --v6;
  }
  while ( v6 );
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v8[3] = a2[3];
  v8[4] = a2[4];
  v7[77] = 0LL;
  *a1 = 0LL;
  if ( sub_18004E450(dword_1805F6018, &iid) )
  {
    *a1 = v7;
    (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
    v13 = 0;
  }
  else
  {
    if ( sub_18004E450(v10, dword_1805F46C0) )
    {
      *a1 = v7;
      v13 = 0;
      v12 = v7;
    }
    else
    {
      if ( sub_18004E450(v11, v11) )
      {
        v12 = v7 + 1;
        v13 = 0;
        *a1 = v7 + 1;
      }
      else
      {
        v13 = -2147467262;
        v12 = 0LL;
      }
      if ( v13 < 0 )
        goto LABEL_10;
    }
    (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
  }
LABEL_10:
  sub_1800B8310(v7);
  return (unsigned int)v13;
}
