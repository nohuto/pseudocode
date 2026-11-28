/*
 * XREFs of sub_1803F2504 @ 0x1803F2504
 * Callers:
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     sub_1803F2084 @ 0x1803F2084 (sub_1803F2084.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1803F2504(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v3; // eax

  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  v2 = 1;
  v3 = v1 + 1;
  if ( (unsigned __int64)v3 < 0xB || CompareStringOrdinal((LPCWCH)(a1 + 2LL * v3 - 22), 10, L"_auto_file", 10, 1) != 2 )
    return 0;
  return v2;
}
