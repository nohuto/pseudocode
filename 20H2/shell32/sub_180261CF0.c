/*
 * XREFs of sub_180261CF0 @ 0x180261CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802611E0 @ 0x1802611E0 (sub_1802611E0.c)
 */

__int64 __fastcall sub_180261CF0(IUnknown *a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( (int)sub_1802611E0(a1, a2, a3, 0x410u, 0, "print", &v7) < 0 || !v7 )
    v5 = 2;
  *a4 = v5;
  return 0LL;
}
