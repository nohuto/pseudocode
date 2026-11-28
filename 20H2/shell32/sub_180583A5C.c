/*
 * XREFs of sub_180583A5C @ 0x180583A5C
 * Callers:
 *     sub_180583B80 @ 0x180583B80 (sub_180583B80.c)
 * Callees:
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_180093720 @ 0x180093720 (sub_180093720.c)
 *     sub_18042CEC0 @ 0x18042CEC0 (sub_18042CEC0.c)
 *     sub_180582F8C @ 0x180582F8C (sub_180582F8C.c)
 */

int __fastcall sub_180583A5C(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, unsigned __int8 a7)
{
  __int64 *v11; // rax
  _DWORD *v12; // rbx
  unsigned __int8 v13; // al
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+68h] [rbp-21h] BYREF
  int v18; // [rsp+6Ch] [rbp-1Dh] BYREF
  __int64 v19; // [rsp+70h] [rbp-19h] BYREF
  __int64 v20; // [rsp+78h] [rbp-11h] BYREF
  int v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h] BYREF
  int v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh] BYREF
  int v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A8h] [rbp+1Fh] BYREF
  int v27; // [rsp+B0h] [rbp+27h]
  __int64 v28; // [rsp+D8h] [rbp+4Fh] BYREF

  v11 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
  v12 = (_DWORD *)v11[1];
  if ( *v12 > 5u )
  {
    sub_180093720(dword_1806DBC40, 1u);
    LODWORD(v28) = 1;
    v13 = sub_18042CEC0();
    v14 = *(_QWORD *)(a1 + 48);
    v17 = v13;
    v18 = a7;
    v20 = a6;
    v22 = a5;
    v21 = 12;
    v25 = 12;
    v23 = 8;
    v24 = a4;
    v26 = a3;
    v27 = 8;
    LODWORD(v19) = a2;
    LODWORD(v11) = sub_180582F8C(
                     (__int64)v12,
                     byte_18061EBF5,
                     (const GUID *)(v14 + 8),
                     v15,
                     (__int64)&v19,
                     &v26,
                     &v24,
                     &v22,
                     &v20,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v28);
  }
  return (int)v11;
}
