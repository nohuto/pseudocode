/*
 * XREFs of sub_180520F84 @ 0x180520F84
 * Callers:
 *     sub_1805022B0 @ 0x1805022B0 (sub_1805022B0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_180520F84(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int i; // esi
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 16) + 8LL * i));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  if ( *(_DWORD *)(a1 + 24) )
  {
    do
    {
      sub_180071A98((__int64 *)(*(_QWORD *)(a1 + 32) + 8 * v2));
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 24) );
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  *(_OWORD *)a1 = 0LL;
  result = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
