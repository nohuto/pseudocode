/*
 * XREFs of sub_18008F000 @ 0x18008F000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008F2A0 @ 0x18008F2A0 (sub_18008F2A0.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1801C535C @ 0x1801C535C (sub_1801C535C.c)
 */

__int64 __fastcall sub_18008F000(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  _DWORD *v7; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  int v10; // eax
  _DWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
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
  __int64 v28[4]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v29; // [rsp+150h] [rbp+10h] BYREF
  __int64 v30; // [rsp+158h] [rbp+18h] BYREF
  __int64 v31; // [rsp+160h] [rbp+20h] BYREF
  __int64 v32; // [rsp+168h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  sub_18008F2A0();
  result = sub_18008F344(v5, sub_18010E470);
  if ( v4 )
  {
    v11 = *(_DWORD **)(result + 8);
    if ( *v11 > 5u )
    {
      v18 = *((_QWORD *)v4 + 5);
      LODWORD(v29) = v4[15];
      LODWORD(v30) = v4[2];
      v19 = *((_QWORD *)v4 + 14);
      v20 = *((_QWORD *)v4 + 13);
      v12 = *(_QWORD *)(a1 + 48);
      LODWORD(v31) = v4[24];
      v13 = *((_QWORD *)v4 + 11);
      v28[0] = 0LL;
      v21 = v13;
      v22 = *((_QWORD *)v4 + 10);
      LODWORD(v32) = v4[18];
      v23 = *((_QWORD *)v4 + 8);
      v14 = v4[6];
      v24 = *((_QWORD *)v4 + 2);
      v15 = *v4;
      v25 = *((_QWORD *)v4 + 15);
      v16 = v4[14];
      v26 = *((_QWORD *)v4 + 6);
      v17 = v4[1];
      v27 = 0x1000000LL;
      result = sub_1801C535C(
                 (int)v11,
                 (int)&dword_180616F3B,
                 (int)v12 + 8,
                 (__int64)v28,
                 (__int64)&v27,
                 (__int64)&v17,
                 (__int64)&v26,
                 (__int64)&v16,
                 (__int64)&v25,
                 (__int64)&v15,
                 (__int64)&v24,
                 (__int64)&v14,
                 (__int64)&v23,
                 (__int64)&v32,
                 (__int64)&v22,
                 (__int64)&v21,
                 (__int64)&v31,
                 (__int64)&v20,
                 (__int64)&v19,
                 (__int64)&v30,
                 (__int64)&v29,
                 (__int64)&v18);
    }
  }
  else
  {
    v7 = *(_DWORD **)(result + 8);
    if ( *v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *(_QWORD *)(a1 + 48);
      LODWORD(v29) = CurrentThreadId;
      v10 = *(_DWORD *)(v9 + 76);
      v31 = 0LL;
      LODWORD(v30) = v10;
      result = sub_18008FB1C(
                 (_DWORD)v7,
                 (unsigned int)&unk_180617085,
                 (int)v9 + 8,
                 0,
                 (__int64)&v31,
                 (__int64)&v30,
                 (__int64)&v29);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
