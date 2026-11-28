/*
 * XREFs of m7_ippsSet_32s @ 0x1801F1080
 * Callers:
 *     <none>
 * Callees:
 *     m7_ownsSet_32s_M7 @ 0x18000EE70 (m7_ownsSet_32s_M7.c)
 */

__int64 __fastcall m7_ippsSet_32s(unsigned int a1, _DWORD *a2, __int64 a3)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  m7_ownsSet_32s_M7(&v4, a2, a3);
  return 0LL;
}
