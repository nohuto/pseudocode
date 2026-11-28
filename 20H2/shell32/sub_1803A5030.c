/*
 * XREFs of sub_1803A5030 @ 0x1803A5030
 * Callers:
 *     sub_1803A443C @ 0x1803A443C (sub_1803A443C.c)
 *     sub_1803A4598 @ 0x1803A4598 (sub_1803A4598.c)
 *     sub_1803A5FE0 @ 0x1803A5FE0 (sub_1803A5FE0.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall sub_1803A5030(__int64 a1)
{
  _DWORD **result; // rax
  __int64 v2; // rbp
  _DWORD *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbx

  result = *(_DWORD ***)a1;
  v2 = 0LL;
  v4 = **(_DWORD ***)a1;
  if ( *v4 )
  {
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v6 = *v5;
      WindowsDeleteString(*(HSTRING *)(*v5 + 8 * v2));
      *(_QWORD *)(v6 + 8 * v2) = 0LL;
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = *(_DWORD ***)a1;
      v4 = **(_DWORD ***)a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
