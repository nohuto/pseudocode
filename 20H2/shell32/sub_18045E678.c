/*
 * XREFs of sub_18045E678 @ 0x18045E678
 * Callers:
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180092134 @ 0x180092134 (sub_180092134.c)
 *     sub_1801E1B88 @ 0x1801E1B88 (sub_1801E1B88.c)
 *     sub_1803572E0 @ 0x1803572E0 (sub_1803572E0.c)
 */

char __fastcall sub_18045E678(__int64 a1, unsigned __int8 a2)
{
  int *v2; // rdi
  int v4; // esi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  _DWORD *v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+100h] [rbp-30h] BYREF
  __int64 v32[3]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v33; // [rsp+130h] [rbp+0h] BYREF
  __int64 v34; // [rsp+140h] [rbp+10h] BYREF
  __int64 v35; // [rsp+148h] [rbp+18h] BYREF

  v2 = *(int **)(a1 + 48);
  v4 = a2;
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  sub_1801E1B88(a1);
  v8 = sub_1800487A4(v7, sub_1800C6820);
  if ( v6 )
  {
    v9 = (_DWORD *)v8[1];
    if ( *v9 > 5u )
    {
      LOBYTE(v8) = sub_1800483F8((__int64)v9, 0x200000000000LL);
      if ( (_BYTE)v8 )
      {
        v12 = *(_QWORD *)(a1 + 48);
        v24 = *((_QWORD *)v6 + 14);
        v13 = *((_QWORD *)v6 + 13);
        v23 = 0LL;
        v25 = v13;
        LODWORD(v34) = v6[24];
        v26 = *((_QWORD *)v6 + 11);
        v27 = *((_QWORD *)v6 + 10);
        LODWORD(v35) = v6[18];
        v28 = *((_QWORD *)v6 + 8);
        v19 = v6[6];
        v29 = *((_QWORD *)v6 + 2);
        v20 = *v6;
        v30 = *((_QWORD *)v6 + 15);
        v21 = v6[14];
        v31 = *((_QWORD *)v6 + 6);
        v22 = v6[1];
        LODWORD(v33) = v4;
        v32[0] = 0x1000000LL;
        LOBYTE(v8) = sub_1803572E0(
                       v10,
                       (unsigned __int8 *)dword_18061BB0F,
                       (const GUID *)(v12 + 8),
                       v11,
                       (__int64)&v23,
                       (__int64)v32,
                       (__int64)&v22,
                       (void **)&v31,
                       (__int64)&v21,
                       (void **)&v30,
                       (__int64)&v20,
                       (const WCHAR **)&v29,
                       (__int64)&v19,
                       (void **)&v28,
                       (__int64)&v35,
                       (void **)&v27,
                       (const WCHAR **)&v26,
                       (__int64)&v34,
                       (void **)&v25,
                       (const WCHAR **)&v24,
                       (__int64)&v33);
      }
    }
  }
  else
  {
    v14 = (_DWORD *)v8[1];
    if ( *v14 > 5u )
    {
      LOBYTE(v8) = sub_1800483F8(v8[1], 0x200000000000LL);
      if ( (_BYTE)v8 )
      {
        LODWORD(v33) = v4;
        CurrentThreadId = GetCurrentThreadId();
        v16 = *(_QWORD *)(a1 + 48);
        LODWORD(v34) = CurrentThreadId;
        v17 = *(_DWORD *)(v16 + 76);
        v23 = 0LL;
        LODWORD(v35) = v17;
        LOBYTE(v8) = sub_180092134(
                       (__int64)v14,
                       byte_18061BA6C,
                       (const GUID *)(v16 + 8),
                       0LL,
                       (__int64)&v23,
                       (__int64)&v35,
                       (__int64)&v34,
                       (__int64)&v33);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v8) = sub_1800496AC(a1 + 8);
  return (char)v8;
}
