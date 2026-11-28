/*
 * XREFs of sub_1804DAAB0 @ 0x1804DAAB0
 * Callers:
 *     sub_1804DD164 @ 0x1804DD164 (sub_1804DD164.c)
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_18056ACC4 @ 0x18056ACC4 (sub_18056ACC4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804DAAB0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+24h] [rbp-2Ch]
  int v11; // [rsp+28h] [rbp-28h]
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+38h] [rbp-18h]
  int v14; // [rsp+3Ch] [rbp-14h]
  int v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+68h] [rbp+18h] BYREF

  v5 = -2147467261;
  if ( a2 && a3 )
  {
    v6 = *(_QWORD *)(a1 + 1016);
    if ( v6 && (*(_BYTE *)v6 & 0x10) != 0 )
    {
      *a2 = *(_DWORD *)(v6 + 48);
      *a3 = *(_DWORD *)(v6 + 52);
      return 0;
    }
    else
    {
      *a2 = 0;
      *a3 = 0;
      v9 = 1800000;
      v10 = 0;
      v11 = 1000;
      lpMem = 0LL;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v5 = sub_180065908(&v9, 0);
      if ( v5 >= 0 )
      {
        v5 = sub_18056ACC4(&v9, &v16, v7);
        if ( v5 >= 0 )
        {
          *a3 = v16;
          v5 = 0;
          if ( v10 )
            *a2 = 1;
        }
      }
      if ( lpMem )
        sub_180569434(lpMem);
    }
  }
  return (unsigned int)v5;
}
