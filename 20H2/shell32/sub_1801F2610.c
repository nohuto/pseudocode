/*
 * XREFs of sub_1801F2610 @ 0x1801F2610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_18010F9F8 @ 0x18010F9F8 (sub_18010F9F8.c)
 *     sub_1801C535C @ 0x1801C535C (sub_1801C535C.c)
 */

int __fastcall sub_1801F2610(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // r9
  _DWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  _DWORD *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  __int64 v30[4]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31; // [rsp+150h] [rbp+10h] BYREF
  __int64 v32; // [rsp+158h] [rbp+18h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  __int64 v34; // [rsp+168h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  sub_180084430(a1);
  v6 = sub_18010F9F8(v5, (void (*)(void))sub_1801E2100);
  if ( v4 )
  {
    v8 = (_DWORD *)v6[1];
    if ( *v8 > 5u )
    {
      v20 = *((_QWORD *)v4 + 5);
      LODWORD(v31) = v4[15];
      LODWORD(v32) = v4[2];
      v21 = *((_QWORD *)v4 + 14);
      v22 = *((_QWORD *)v4 + 13);
      v9 = *(_QWORD *)(a1 + 48);
      LODWORD(v33) = v4[24];
      v10 = *((_QWORD *)v4 + 11);
      v30[0] = 0LL;
      v23 = v10;
      v24 = *((_QWORD *)v4 + 10);
      LODWORD(v34) = v4[18];
      v25 = *((_QWORD *)v4 + 8);
      v16 = v4[6];
      v26 = *((_QWORD *)v4 + 2);
      v17 = *v4;
      v27 = *((_QWORD *)v4 + 15);
      v18 = v4[14];
      v28 = *((_QWORD *)v4 + 6);
      v19 = v4[1];
      v29 = 0x1000000LL;
      LODWORD(v6) = sub_1801C535C(
                      (__int64)v8,
                      (unsigned __int8 *)dword_180614E27,
                      (const GUID *)(v9 + 8),
                      v7,
                      (__int64)v30,
                      (__int64)&v29,
                      (__int64)&v19,
                      (void **)&v28,
                      (__int64)&v18,
                      (void **)&v27,
                      (__int64)&v17,
                      (const WCHAR **)&v26,
                      (__int64)&v16,
                      (void **)&v25,
                      (__int64)&v34,
                      (void **)&v24,
                      (const WCHAR **)&v23,
                      (__int64)&v33,
                      (void **)&v22,
                      (const WCHAR **)&v21,
                      (__int64)&v32,
                      (__int64)&v31,
                      (void **)&v20);
    }
  }
  else
  {
    v11 = (_DWORD *)v6[1];
    if ( *v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *(_QWORD *)(a1 + 48);
      LODWORD(v31) = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 76);
      v33 = 0LL;
      LODWORD(v32) = v14;
      LODWORD(v6) = sub_18008FB1C(
                      (__int64)v11,
                      byte_180614D8E,
                      (const GUID *)(v13 + 8),
                      0LL,
                      (__int64)&v33,
                      (__int64)&v32,
                      (__int64)&v31);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_1800496AC(a1 + 8);
  return (int)v6;
}
