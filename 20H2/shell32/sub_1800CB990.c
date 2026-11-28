/*
 * XREFs of sub_1800CB990 @ 0x1800CB990
 * Callers:
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_180093720 @ 0x180093720 (sub_180093720.c)
 *     sub_180234970 @ 0x180234970 (sub_180234970.c)
 *     sub_180234D1C @ 0x180234D1C (sub_180234D1C.c)
 *     sub_18042CEC0 @ 0x18042CEC0 (sub_18042CEC0.c)
 */

char __fastcall sub_1800CB990(__int64 a1, unsigned __int8 a2)
{
  int *v2; // rdi
  int v4; // r14d
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rsi
  __int64 v11; // r8
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // r9d
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  int v20; // [rsp+D0h] [rbp-70h] BYREF
  int v21; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  __int64 v31[6]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v32; // [rsp+160h] [rbp+20h] BYREF
  __int64 v33; // [rsp+170h] [rbp+30h] BYREF
  __int64 v34; // [rsp+178h] [rbp+38h] BYREF

  v2 = *(int **)(a1 + 48);
  v4 = a2;
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  sub_180084430(a1);
  v8 = sub_180084618(v7, (void (*)(void))sub_1801E2200);
  if ( v6 )
  {
    v10 = (_DWORD *)v8[1];
    if ( *v10 > 5u )
    {
      LOBYTE(v8) = sub_1800483F8(v8[1], 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        sub_180093720(dword_1806DBC40, 1u);
        LODWORD(v32) = 1;
        LODWORD(v33) = (unsigned __int8)sub_18042CEC0();
        v23 = *((_QWORD *)v6 + 14);
        v24 = *((_QWORD *)v6 + 13);
        v18 = v6[24];
        v11 = *(_QWORD *)(a1 + 48);
        v25 = *((_QWORD *)v6 + 11);
        v26 = *((_QWORD *)v6 + 10);
        v19 = v6[18];
        v27 = *((_QWORD *)v6 + 8);
        v20 = v6[6];
        v28 = *((_QWORD *)v6 + 2);
        v21 = *v6;
        v29 = *((_QWORD *)v6 + 15);
        v16 = v6[14];
        v30 = *((_QWORD *)v6 + 6);
        v17 = v6[1];
        v31[0] = 0x1000000LL;
        v22 = 0x1000000LL;
        LODWORD(v34) = v4;
        LOBYTE(v8) = sub_180234970(
                       (int)v10,
                       (int)&dword_18061B3CE,
                       (int)v11 + 8,
                       (__int64)&v22,
                       (__int64)v31,
                       (__int64)&v17,
                       (__int64)&v30,
                       (__int64)&v16,
                       (__int64)&v29,
                       (__int64)&v21,
                       (__int64)&v28,
                       (__int64)&v20,
                       (__int64)&v27,
                       (__int64)&v19,
                       (__int64)&v26,
                       (__int64)&v25,
                       (__int64)&v18,
                       (__int64)&v24,
                       (__int64)&v23,
                       (__int64)&v34,
                       (__int64)&v33,
                       (__int64)&v32);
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
        sub_180093720(dword_1806DBC40, 1u);
        LODWORD(v32) = 1;
        LODWORD(v33) = (unsigned __int8)sub_18042CEC0();
        LODWORD(v34) = v4;
        CurrentThreadId = GetCurrentThreadId();
        v13 = *(_QWORD *)(a1 + 48);
        v17 = CurrentThreadId;
        v16 = *(_DWORD *)(v13 + 76);
        v22 = 0x1000000LL;
        LOBYTE(v8) = sub_180234D1C(
                       (_DWORD)v9,
                       (unsigned int)&unk_18061B66B,
                       (int)v13 + 8,
                       v14,
                       (__int64)&v22,
                       (__int64)&v16,
                       (__int64)&v17,
                       (__int64)&v34,
                       (__int64)&v33,
                       (__int64)&v32);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v8) = sub_1800496AC(a1 + 8);
  return (char)v8;
}
