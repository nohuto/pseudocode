/*
 * XREFs of sub_180234084 @ 0x180234084
 * Callers:
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_180234474 @ 0x180234474 (sub_180234474.c)
 */

char __fastcall sub_180234084(char *a1, int *a2, int *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  int v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+44h] [rbp-14h] BYREF
  __int64 v14; // [rsp+48h] [rbp-10h] BYREF
  char v15; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_180082EB0((__int64)a1, (void (*)(void))sub_18010E550);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_1800483F8((__int64)v7, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v12 = *a3;
      v13 = *a2;
      v15 = *a1;
      v14 = 0x1000000LL;
      LOBYTE(v6) = sub_180234474(
                     v8,
                     (unsigned int)&unk_1806152EA,
                     v9,
                     v10,
                     (__int64)&v15,
                     (__int64)&v13,
                     (__int64)&v12,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
