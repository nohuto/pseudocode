/*
 * XREFs of sub_1801248C0 @ 0x1801248C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800C8F1C @ 0x1800C8F1C (sub_1800C8F1C.c)
 *     sub_1801C5094 @ 0x1801C5094 (sub_1801C5094.c)
 *     sub_1801C7B80 @ 0x1801C7B80 (sub_1801C7B80.c)
 */

__int64 __fastcall sub_1801248C0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v16; // [rsp+A0h] [rbp-19h] BYREF
  int v17; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v27[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v28; // [rsp+120h] [rbp+67h] BYREF
  __int64 v29; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+130h] [rbp+77h] BYREF
  __int64 v31; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  sub_1801C7B80();
  v6 = (_DWORD *)sub_1800C8F1C(v5);
  if ( v4 )
  {
    v9 = v6;
    if ( *v6 > 5u && sub_1800483F8((__int64)v6, 0x400000000000LL) )
    {
      v10 = *(_QWORD *)(v4 + 112);
      v11 = *(_QWORD *)(a1 + 48);
      v19 = *(_QWORD *)(v4 + 104);
      LODWORD(v28) = *(_DWORD *)(v4 + 96);
      v20 = *(_QWORD *)(v4 + 88);
      v21 = *(_QWORD *)(v4 + 80);
      LODWORD(v29) = *(_DWORD *)(v4 + 72);
      v22 = *(_QWORD *)(v4 + 64);
      LODWORD(v30) = *(_DWORD *)(v4 + 24);
      v23 = *(_QWORD *)(v4 + 16);
      LODWORD(v31) = *(_DWORD *)v4;
      v24 = *(_QWORD *)(v4 + 120);
      v16 = *(_DWORD *)(v4 + 56);
      v25 = *(_QWORD *)(v4 + 48);
      v17 = *(_DWORD *)(v4 + 4);
      v26 = 0x1000000LL;
      v27[0] = 0x1000000LL;
      v18 = v10;
      sub_1801C5094(
        (int)v9,
        (int)&dword_180617A1C,
        v11 + 8,
        (__int64)v27,
        (__int64)&v26,
        (__int64)&v17,
        (__int64)&v25,
        (__int64)&v16,
        (__int64)&v24,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v30,
        (__int64)&v22,
        (__int64)&v29,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v28,
        (__int64)&v19,
        (__int64)&v18);
    }
  }
  else
  {
    v12 = (__int64)v6;
    if ( *v6 > 5u && sub_1800483F8((__int64)v6, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *(_QWORD *)(a1 + 48);
      LODWORD(v28) = CurrentThreadId;
      LODWORD(v29) = *(_DWORD *)(v14 + 76);
      v30 = 0x1000000LL;
      sub_18008FB1C(v12, byte_1806179CC, (const GUID *)(v14 + 8), 0LL, (__int64)&v30, (__int64)&v29, (__int64)&v28);
    }
  }
  return sub_18025EA58(a1, v7, v8, v9);
}
