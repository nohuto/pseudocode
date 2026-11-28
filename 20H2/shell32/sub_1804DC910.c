/*
 * XREFs of sub_1804DC910 @ 0x1804DC910
 * Callers:
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_18056AD9C @ 0x18056AD9C (sub_18056AD9C.c)
 *     sub_18056AFB4 @ 0x18056AFB4 (sub_18056AFB4.c)
 *     sub_18056B0C0 @ 0x18056B0C0 (sub_18056B0C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804DC910(__int64 a1, char a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  int v13; // [rsp+40h] [rbp-10h]

  v9[0] = 1800000;
  v9[1] = 0;
  v9[2] = 1000;
  lpMem = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v6 = sub_180065908(v9, 0);
  if ( v6 >= 0 )
  {
    v6 = sub_18056B0C0(v9, a2 & 1);
    if ( v6 >= 0 )
    {
      v6 = sub_18056AFB4(v9, a3);
      if ( v6 >= 0 )
        v6 = sub_18056AD9C(v9);
    }
  }
  if ( sub_1800C48EC(a1) && (**(_DWORD **)(a1 + 1048) & 0x8000) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 1040);
    *(_BYTE *)(v7 + 56) &= 0xCFu;
    sub_18006C4BC(v7, 0LL);
  }
  if ( lpMem )
    sub_180569434(lpMem);
  return (unsigned int)v6;
}
