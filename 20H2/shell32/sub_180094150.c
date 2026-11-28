/*
 * XREFs of sub_180094150 @ 0x180094150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1801C535C @ 0x1801C535C (sub_1801C535C.c)
 */

int __fastcall sub_180094150(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // eax
  int v15; // [rsp+C0h] [rbp-80h] BYREF
  int v16; // [rsp+C4h] [rbp-7Ch] BYREF
  int v17; // [rsp+C8h] [rbp-78h] BYREF
  int v18; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+100h] [rbp-40h] BYREF
  __int64 v26; // [rsp+108h] [rbp-38h] BYREF
  __int64 v27; // [rsp+110h] [rbp-30h] BYREF
  __int64 v28; // [rsp+118h] [rbp-28h] BYREF
  __int64 v29[4]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v30; // [rsp+150h] [rbp+10h] BYREF
  __int64 v31; // [rsp+158h] [rbp+18h] BYREF
  __int64 v32; // [rsp+160h] [rbp+20h] BYREF
  __int64 v33; // [rsp+168h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  sub_180084430(a1);
  v6 = sub_180094224(v5, sub_1800C7AC0);
  if ( v4 )
  {
    v8 = *(_DWORD **)(v6 + 8);
    if ( *v8 > 5u )
    {
      v19 = *((_QWORD *)v4 + 5);
      LODWORD(v30) = v4[15];
      LODWORD(v31) = v4[2];
      v20 = *((_QWORD *)v4 + 14);
      v21 = *((_QWORD *)v4 + 13);
      v9 = *(_QWORD *)(a1 + 48);
      LODWORD(v32) = v4[24];
      v10 = *((_QWORD *)v4 + 11);
      v29[0] = 0LL;
      v22 = v10;
      v23 = *((_QWORD *)v4 + 10);
      LODWORD(v33) = v4[18];
      v24 = *((_QWORD *)v4 + 8);
      v15 = v4[6];
      v25 = *((_QWORD *)v4 + 2);
      v16 = *v4;
      v26 = *((_QWORD *)v4 + 15);
      v17 = v4[14];
      v27 = *((_QWORD *)v4 + 6);
      v18 = v4[1];
      v28 = 0x1000000LL;
      LODWORD(v6) = sub_1801C535C(
                      (int)v8,
                      (int)&dword_180619F6A,
                      (int)v9 + 8,
                      (__int64)v29,
                      (__int64)&v28,
                      (__int64)&v18,
                      (__int64)&v27,
                      (__int64)&v17,
                      (__int64)&v26,
                      (__int64)&v16,
                      (__int64)&v25,
                      (__int64)&v15,
                      (__int64)&v24,
                      (__int64)&v33,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v32,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v31,
                      (__int64)&v30,
                      (__int64)&v19);
    }
  }
  else
  {
    v7 = *(_DWORD **)(v6 + 8);
    if ( *v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *(_QWORD *)(a1 + 48);
      LODWORD(v30) = CurrentThreadId;
      v13 = *(_DWORD *)(v12 + 76);
      v32 = 0LL;
      LODWORD(v31) = v13;
      LODWORD(v6) = sub_18008FB1C(
                      (__int64)v7,
                      byte_18061A0BE,
                      (const GUID *)(v12 + 8),
                      0LL,
                      (__int64)&v32,
                      (__int64)&v31,
                      (__int64)&v30);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_1800496AC(a1 + 8);
  return v6;
}
