/*
 * XREFs of sub_1801BECA8 @ 0x1801BECA8
 * Callers:
 *     sub_1800E990C @ 0x1800E990C (sub_1800E990C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BEB70 @ 0x1801BEB70 (sub_1801BEB70.c)
 */

__int64 __fastcall sub_1801BECA8(__int64 a1, USHORT a2, __int64 a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  if ( !qword_1806D8A10 )
  {
    v5 = sub_1801119B0(0xC18uLL);
    v6 = v5;
    if ( v5 )
    {
      memset(v5, 0, 0xC08uLL);
      v6[770] = 0;
      v6[771] = 0;
      v6[772] = 0;
      v6[773] = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1806D8A10, (signed __int64)v6, 0LL) )
      sub_180111ECC(v6);
  }
  if ( !qword_1806D8A10 || !(unsigned int)sub_1801BEB70((__int64)qword_1806D8A10, a2, a3) )
    return 0LL;
  return a3;
}
