/*
 * XREFs of sub_180084350 @ 0x180084350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1801C5094 @ 0x1801C5094 (sub_1801C5094.c)
 */

char __fastcall sub_180084350(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rcx
  int v9; // ecx
  __int64 v10; // r8
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v14; // [rsp+A0h] [rbp-19h] BYREF
  int v15; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v25[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v26; // [rsp+120h] [rbp+67h] BYREF
  __int64 v27; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+130h] [rbp+77h] BYREF
  __int64 v29; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  sub_180084430();
  v6 = sub_180084618(v5, sub_1801E2200);
  if ( v4 )
  {
    v8 = *(_DWORD **)(v6 + 8);
    if ( *v8 > 5u )
    {
      LOBYTE(v6) = sub_1800483F8((__int64)v8, 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        v10 = *(_QWORD *)(a1 + 48);
        v16 = *(_QWORD *)(v4 + 112);
        v17 = *(_QWORD *)(v4 + 104);
        LODWORD(v26) = *(_DWORD *)(v4 + 96);
        v18 = *(_QWORD *)(v4 + 88);
        v19 = *(_QWORD *)(v4 + 80);
        LODWORD(v27) = *(_DWORD *)(v4 + 72);
        v20 = *(_QWORD *)(v4 + 64);
        LODWORD(v28) = *(_DWORD *)(v4 + 24);
        v21 = *(_QWORD *)(v4 + 16);
        LODWORD(v29) = *(_DWORD *)v4;
        v22 = *(_QWORD *)(v4 + 120);
        v14 = *(_DWORD *)(v4 + 56);
        v23 = *(_QWORD *)(v4 + 48);
        v15 = *(_DWORD *)(v4 + 4);
        v24 = 0x1000000LL;
        v25[0] = 0x1000000LL;
        LOBYTE(v6) = sub_1801C5094(
                       v9,
                       (int)&dword_18061B1A4,
                       (int)v10 + 8,
                       (__int64)v25,
                       (__int64)&v24,
                       (__int64)&v15,
                       (__int64)&v23,
                       (__int64)&v14,
                       (__int64)&v22,
                       (__int64)&v29,
                       (__int64)&v21,
                       (__int64)&v28,
                       (__int64)&v20,
                       (__int64)&v27,
                       (__int64)&v19,
                       (__int64)&v18,
                       (__int64)&v26,
                       (__int64)&v17,
                       (__int64)&v16);
      }
    }
  }
  else
  {
    v7 = *(_DWORD **)(v6 + 8);
    if ( *v7 > 5u )
    {
      LOBYTE(v6) = sub_1800483F8(*(_QWORD *)(v6 + 8), 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v12 = *(_QWORD *)(a1 + 48);
        LODWORD(v26) = CurrentThreadId;
        LODWORD(v27) = *(_DWORD *)(v12 + 76);
        v28 = 0x1000000LL;
        LOBYTE(v6) = sub_18008FB1C(
                       (_DWORD)v7,
                       (unsigned int)&unk_18061B2D2,
                       (int)v12 + 8,
                       0,
                       (__int64)&v28,
                       (__int64)&v27,
                       (__int64)&v26);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v6) = sub_1800496AC(a1 + 8);
  return v6;
}
