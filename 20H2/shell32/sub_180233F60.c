/*
 * XREFs of sub_180233F60 @ 0x180233F60
 * Callers:
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_180234508 @ 0x180234508 (sub_180234508.c)
 */

char __fastcall sub_180233F60(int *a1, int *a2, int *a3, int *a4, int *a5, _BYTE *a6, char *a7, char *a8)
{
  __int64 *v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // ecx
  char v18; // [rsp+78h] [rbp+17h] BYREF
  char v19; // [rsp+79h] [rbp+18h] BYREF
  _BYTE v20[2]; // [rsp+7Ah] [rbp+19h] BYREF
  int v21; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v22; // [rsp+80h] [rbp+1Fh] BYREF
  int v23; // [rsp+84h] [rbp+23h] BYREF
  int v24; // [rsp+88h] [rbp+27h] BYREF
  int v25; // [rsp+8Ch] [rbp+2Bh] BYREF
  __int64 v26; // [rsp+90h] [rbp+2Fh] BYREF

  v12 = sub_180082EB0((__int64)a1, (void (*)(void))sub_18010E550);
  if ( *(_DWORD *)v12[1] > 5u )
  {
    LOBYTE(v12) = sub_1800483F8(v12[1], 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v26 = 0x1000000LL;
      v18 = *a8;
      v19 = *a7;
      v20[0] = *a6;
      v16 = *a5;
      v22 = *a4;
      v23 = *a3;
      v24 = *a2;
      v25 = *a1;
      v21 = v16;
      LOBYTE(v12) = sub_180234508(
                      v15,
                      (unsigned int)&unk_180615260,
                      v13,
                      v14,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v26);
    }
  }
  return (char)v12;
}
