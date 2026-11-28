/*
 * XREFs of sub_1804B8ED8 @ 0x1804B8ED8
 * Callers:
 *     sub_1804B7FC4 @ 0x1804B7FC4 (sub_1804B7FC4.c)
 * Callees:
 *     sub_18001F1D0 @ 0x18001F1D0 (sub_18001F1D0.c)
 *     sub_1800267C0 @ 0x1800267C0 (sub_1800267C0.c)
 *     sub_1800269C8 @ 0x1800269C8 (sub_1800269C8.c)
 */

__int64 __fastcall sub_1804B8ED8(__int64 a1, IUnknown *a2, __int64 a3, char a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  result = sub_18001F1D0(a1 + 24, 0LL, a3);
  if ( (int)result >= 0 )
  {
    LODWORD(v10) = 0;
    *(_BYTE *)(a1 + 480) = (a4 & 0x10) != 0;
    result = sub_1800267C0(a1 + 16, 0LL, 0, 0, v10, 4096);
    if ( (int)result >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 8), a2);
      return sub_1800269C8(a1, v8, v9);
    }
  }
  return result;
}
