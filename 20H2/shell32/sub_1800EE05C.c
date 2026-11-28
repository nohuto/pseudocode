/*
 * XREFs of sub_1800EE05C @ 0x1800EE05C
 * Callers:
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EE05C(__int64 a1)
{
  HWND v1; // rcx
  unsigned int v2; // ebx

  v1 = *(HWND *)(a1 + 1136);
  v2 = 0;
  if ( v1 )
    return (unsigned int)SendMessageW(v1, 0x157u, 0LL, 0LL) != 0;
  return v2;
}
