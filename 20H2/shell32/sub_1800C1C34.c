/*
 * XREFs of sub_1800C1C34 @ 0x1800C1C34
 * Callers:
 *     SignalFileOpen @ 0x1800C1B10 (SignalFileOpen.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800C1C34(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rax
  unsigned int *v9; // rax
  unsigned int *v10; // rbx

  if ( a2 )
    v5 = sub_18004C818(a2, 0LL);
  else
    v5 = 0;
  v6 = 0LL;
  v7 = v5 + 24;
  if ( v5 + 24 >= v5 )
  {
    v8 = SHCORE_182(0LL, v7, a3);
    v6 = v8;
    if ( v8 )
    {
      v9 = (unsigned int *)SHCORE_184(v8, a3);
      v10 = v9;
      if ( v9 )
      {
        v9[2] = 0;
        v9[3] = 0;
        v9[4] = 0;
        *v9 = v7;
        v9[1] = 8;
        if ( a2 )
          memcpy(v9 + 5, a2, v5);
        SHCORE_186(v10);
      }
      else
      {
        SHCORE_187(v6, a3);
        return 0LL;
      }
    }
  }
  return v6;
}
