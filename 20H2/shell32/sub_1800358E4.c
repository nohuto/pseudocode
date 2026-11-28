/*
 * XREFs of sub_1800358E4 @ 0x1800358E4
 * Callers:
 *     sub_180006E8C @ 0x180006E8C (sub_180006E8C.c)
 *     sub_1800345A4 @ 0x1800345A4 (sub_1800345A4.c)
 *     sub_1800354B0 @ 0x1800354B0 (sub_1800354B0.c)
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 *     sub_180038F40 @ 0x180038F40 (sub_180038F40.c)
 *     sub_1800C3874 @ 0x1800C3874 (sub_1800C3874.c)
 *     SHELL32_906 @ 0x1800C7B80 (SHELL32_906.c)
 *     sub_180215C50 @ 0x180215C50 (sub_180215C50.c)
 *     sub_18051E22C @ 0x18051E22C (sub_18051E22C.c)
 * Callees:
 *     sub_18003595C @ 0x18003595C (sub_18003595C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800358E4(DWORD a1, IUnknown *a2)
{
  int v3; // edi
  LPVOID lpMem; // [rsp+40h] [rbp+18h]

  v3 = 1;
  if ( a1 != -1 )
  {
    v3 = sub_18003595C(a1);
    if ( v3 < 0 )
    {
      return 1;
    }
    else
    {
      IUnknown_Set((IUnknown **)lpMem + 4, a2);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 2, 0xFFFFFFFF) == 1 )
        sub_180111ECC(lpMem);
    }
  }
  return (unsigned int)v3;
}
