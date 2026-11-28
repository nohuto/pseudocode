/*
 * XREFs of sub_180567F64 @ 0x180567F64
 * Callers:
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_180569AEC @ 0x180569AEC (sub_180569AEC.c)
 */

char __fastcall sub_180567F64(__int64 a1)
{
  volatile signed __int32 *v1; // rdi
  char v2; // bl
  void *v3; // rdi
  int v4; // eax
  SIZE_T v5; // r14
  void *v6; // rax
  void *v7; // rsi
  char v8; // si
  char v9; // r12
  int v10; // r15d
  __int64 v11; // r14
  char v12; // dl
  _DWORD v14[8]; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  v1 = *(volatile signed __int32 **)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement(v1);
    v3 = *(void **)(a1 + 32);
    if ( v3 )
    {
      if ( SHELL32_901(8, (LPARAM)&v15) >= 0 )
        v4 = v15 + 1;
      else
        v4 = 1;
      v15 = v4;
      v14[0] = v4;
      memset(&v14[1], 0, 20);
      v5 = saturated_mul(v4, 0x214uLL);
      v6 = sub_180112360(v5);
      v7 = v6;
      if ( v6 )
      {
        memset(v6, 0, v5);
        *(_QWORD *)&v14[4] = v7;
      }
      else
      {
        v7 = 0LL;
        *(_QWORD *)&v14[4] = 0LL;
      }
      if ( v7 )
      {
        SHELL32_901(9, (LPARAM)v14);
        v8 = 1;
        v9 = 0;
        v10 = 0;
        if ( v14[1] > 0 )
        {
          v11 = 0LL;
          do
          {
            if ( (unsigned int)sub_180569AEC(v3, 532LL * v10 + *(_QWORD *)&v14[4] + 10LL, 0LL) )
            {
              v9 = 1;
              *(_BYTE *)(v11 + *(_QWORD *)&v14[4] + 8) = 1;
              if ( *(_BYTE *)(v11 + *(_QWORD *)&v14[4] + 9) )
                v8 = 0;
            }
            ++v10;
            v11 += 532LL;
          }
          while ( v10 < v14[1] );
          if ( v9 )
            SHELL32_901(10, (LPARAM)v14);
        }
        v12 = v8;
        if ( LOBYTE(v14[2]) )
          v12 = 0;
        v2 = v12;
        sub_1800687A0(*(LPVOID *)&v14[4]);
      }
      sub_180569434(v3);
    }
  }
  return v2;
}
