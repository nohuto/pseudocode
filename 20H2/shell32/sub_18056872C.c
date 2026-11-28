/*
 * XREFs of sub_18056872C @ 0x18056872C
 * Callers:
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 *     sub_18056AC30 @ 0x18056AC30 (sub_18056AC30.c)
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 */

__int64 __fastcall sub_18056872C(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rax
  int v5; // ebx
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rbp
  volatile signed __int32 *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(volatile signed __int32 **)a2;
  v5 = -2147418113;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v2);
    v2 = *(volatile signed __int32 **)a2;
    v6 = *(volatile signed __int32 **)a2;
    v9 = *(volatile signed __int32 **)a2;
  }
  else
  {
    v6 = v9;
  }
  if ( v2 )
  {
    v7 = a1 + 16;
    v5 = sub_180065908((_DWORD *)(a1 + 16), 0);
    if ( v5 >= 0 )
    {
      v5 = sub_18056AF04(v7, v6);
      if ( v5 >= 0 )
      {
        *(_DWORD *)(a1 + 44) = 4;
        v5 = sub_18056AC30(v7, 0LL);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)(a2 + 8) )
            SHELL32_901(11, 0LL);
        }
      }
    }
    sub_1804D9EE0((void **)&v9);
  }
  return (unsigned int)v5;
}
