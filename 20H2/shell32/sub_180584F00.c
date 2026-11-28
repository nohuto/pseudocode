/*
 * XREFs of sub_180584F00 @ 0x180584F00
 * Callers:
 *     sub_1805852E4 @ 0x1805852E4 (sub_1805852E4.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_1801C535C @ 0x1801C535C (sub_1801C535C.c)
 *     sub_18022416C @ 0x18022416C (sub_18022416C.c)
 */

char __fastcall sub_180584F00(__int64 a1, int *a2, __int64 a3)
{
  __int64 *v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v14; // [rsp+C0h] [rbp-80h] BYREF
  int v15; // [rsp+C4h] [rbp-7Ch] BYREF
  int v16; // [rsp+C8h] [rbp-78h] BYREF
  int v17; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+100h] [rbp-40h] BYREF
  __int64 v25; // [rsp+108h] [rbp-38h] BYREF
  __int64 v26; // [rsp+110h] [rbp-30h] BYREF
  __int64 v27; // [rsp+118h] [rbp-28h] BYREF
  __int64 v28; // [rsp+120h] [rbp-20h] BYREF
  __int64 v29; // [rsp+128h] [rbp-18h] BYREF
  __int64 v30; // [rsp+130h] [rbp-10h] BYREF
  __int64 v31; // [rsp+160h] [rbp+20h] BYREF
  __int64 v32; // [rsp+170h] [rbp+30h] BYREF
  __int64 v33; // [rsp+178h] [rbp+38h] BYREF

  v31 = a1;
  if ( a3 )
  {
    v5 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
    v6 = (_DWORD *)v5[1];
    if ( *v6 > 5u )
    {
      LOBYTE(v5) = sub_1800483F8((__int64)v6, 0x400000000000LL);
      if ( (_BYTE)v5 )
      {
        v19 = *((_QWORD *)a2 + 5);
        LODWORD(v31) = a2[15];
        LODWORD(v32) = a2[2];
        v20 = *((_QWORD *)a2 + 14);
        v21 = *((_QWORD *)a2 + 13);
        LODWORD(v33) = a2[24];
        v22 = *((_QWORD *)a2 + 11);
        v23 = *((_QWORD *)a2 + 10);
        v14 = a2[18];
        v24 = *((_QWORD *)a2 + 8);
        v15 = a2[6];
        v25 = *((_QWORD *)a2 + 2);
        v16 = *a2;
        v26 = *((_QWORD *)a2 + 15);
        v17 = a2[14];
        v27 = *((_QWORD *)a2 + 6);
        LODWORD(v18) = a2[1];
        v28 = 0x1000000LL;
        v29 = 0x1000000LL;
        v30 = a3;
        LOBYTE(v5) = sub_18022416C(
                       v7,
                       (unsigned __int8 *)dword_18061F25A,
                       v8,
                       v9,
                       (__int64)&v29,
                       (__int64)&v28,
                       (__int64)&v18,
                       (void **)&v27,
                       (__int64)&v17,
                       (void **)&v26,
                       (__int64)&v16,
                       (const WCHAR **)&v25,
                       (__int64)&v15,
                       (void **)&v24,
                       (__int64)&v14,
                       (void **)&v23,
                       (const WCHAR **)&v22,
                       (__int64)&v33,
                       (void **)&v21,
                       (const WCHAR **)&v20,
                       (__int64)&v32,
                       (__int64)&v31,
                       (void **)&v19,
                       (const WCHAR **)&v30);
      }
    }
  }
  else
  {
    v5 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
    v10 = (_DWORD *)v5[1];
    if ( *v10 > 5u )
    {
      LOBYTE(v5) = sub_1800483F8((__int64)v10, 0x400000000000LL);
      if ( (_BYTE)v5 )
      {
        v29 = *((_QWORD *)a2 + 5);
        LODWORD(v31) = a2[15];
        LODWORD(v32) = a2[2];
        v28 = *((_QWORD *)a2 + 14);
        v27 = *((_QWORD *)a2 + 13);
        LODWORD(v33) = a2[24];
        v26 = *((_QWORD *)a2 + 11);
        v25 = *((_QWORD *)a2 + 10);
        LODWORD(v18) = a2[18];
        v24 = *((_QWORD *)a2 + 8);
        v17 = a2[6];
        v23 = *((_QWORD *)a2 + 2);
        v16 = *a2;
        v22 = *((_QWORD *)a2 + 15);
        v15 = a2[14];
        v21 = *((_QWORD *)a2 + 6);
        v14 = a2[1];
        v20 = 0x1000000LL;
        v19 = 0x1000000LL;
        LOBYTE(v5) = sub_1801C535C(
                       v11,
                       (unsigned __int8 *)dword_18061F3F7,
                       0LL,
                       v12,
                       (__int64)&v19,
                       (__int64)&v20,
                       (__int64)&v14,
                       (void **)&v21,
                       (__int64)&v15,
                       (void **)&v22,
                       (__int64)&v16,
                       (const WCHAR **)&v23,
                       (__int64)&v17,
                       (void **)&v24,
                       (__int64)&v18,
                       (void **)&v25,
                       (const WCHAR **)&v26,
                       (__int64)&v33,
                       (void **)&v27,
                       (const WCHAR **)&v28,
                       (__int64)&v32,
                       (__int64)&v31,
                       (void **)&v29);
      }
    }
  }
  return (char)v5;
}
