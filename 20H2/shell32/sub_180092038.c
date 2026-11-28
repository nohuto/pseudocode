/*
 * XREFs of sub_180092038 @ 0x180092038
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_180092134 @ 0x180092134 (sub_180092134.c)
 *     sub_1803572E0 @ 0x1803572E0 (sub_1803572E0.c)
 */

char __fastcall sub_180092038(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  _DWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  int v16; // [rsp+B8h] [rbp-80h] BYREF
  DWORD v17; // [rsp+BCh] [rbp-7Ch] BYREF
  int v18; // [rsp+C0h] [rbp-78h] BYREF
  int v19; // [rsp+C4h] [rbp-74h] BYREF
  int v20; // [rsp+C8h] [rbp-70h] BYREF
  int v21; // [rsp+CCh] [rbp-6Ch] BYREF
  int v22; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+100h] [rbp-38h] BYREF
  __int64 v29; // [rsp+108h] [rbp-30h] BYREF
  __int64 v30; // [rsp+110h] [rbp-28h] BYREF
  __int64 v31; // [rsp+118h] [rbp-20h] BYREF
  __int64 v32; // [rsp+120h] [rbp-18h] BYREF

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  sub_180084430(a1);
  v8 = sub_1800487A4(v7, sub_1800C6820);
  if ( v6 )
  {
    v12 = (_DWORD *)v8[1];
    if ( *v12 > 5u )
    {
      LOBYTE(v8) = sub_1800483F8((__int64)v12, 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        v24 = *((_QWORD *)v6 + 14);
        v14 = *(_QWORD *)(a1 + 48);
        v25 = *((_QWORD *)v6 + 13);
        v20 = v6[24];
        v26 = *((_QWORD *)v6 + 11);
        v27 = *((_QWORD *)v6 + 10);
        v21 = v6[18];
        v28 = *((_QWORD *)v6 + 8);
        v22 = v6[6];
        v29 = *((_QWORD *)v6 + 2);
        v16 = *v6;
        v30 = *((_QWORD *)v6 + 15);
        v17 = v6[14];
        v31 = *((_QWORD *)v6 + 6);
        v18 = v6[1];
        v32 = 0x1000000LL;
        v23 = 0x1000000LL;
        v19 = a2;
        LOBYTE(v8) = sub_1803572E0(
                       v13,
                       (int)&dword_18061D07F,
                       (int)v14 + 8,
                       (__int64)&v23,
                       (__int64)&v32,
                       (__int64)&v18,
                       (__int64)&v31,
                       (__int64)&v17,
                       (__int64)&v30,
                       (__int64)&v16,
                       (__int64)&v29,
                       (__int64)&v22,
                       (__int64)&v28,
                       (__int64)&v21,
                       (__int64)&v27,
                       (__int64)&v26,
                       (__int64)&v20,
                       (__int64)&v25,
                       (__int64)&v24,
                       (__int64)&v19);
      }
    }
  }
  else
  {
    v9 = (_DWORD *)v8[1];
    if ( *v9 > 5u )
    {
      LOBYTE(v8) = sub_1800483F8(v8[1], 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        v18 = a2;
        CurrentThreadId = GetCurrentThreadId();
        v11 = *(_QWORD *)(a1 + 48);
        v17 = CurrentThreadId;
        v16 = *(_DWORD *)(v11 + 76);
        v23 = 0x1000000LL;
        LOBYTE(v8) = sub_180092134(
                       (_DWORD)v9,
                       (unsigned int)&unk_18061CDD9,
                       (int)v11 + 8,
                       0,
                       (__int64)&v23,
                       (__int64)&v16,
                       (__int64)&v17,
                       (__int64)&v18);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v8) = sub_1800496AC(a1 + 8);
  return (char)v8;
}
