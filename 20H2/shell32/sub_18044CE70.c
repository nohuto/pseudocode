/*
 * XREFs of sub_18044CE70 @ 0x18044CE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044BF18 @ 0x18044BF18 (sub_18044BF18.c)
 */

__int64 __fastcall sub_18044CE70(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v5 = a4;
  return sub_18044BF18(a1, a2, a3, &v5);
}
