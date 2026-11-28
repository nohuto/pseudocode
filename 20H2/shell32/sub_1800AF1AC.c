/*
 * XREFs of sub_1800AF1AC @ 0x1800AF1AC
 * Callers:
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_1800AF0B4 @ 0x1800AF0B4 (sub_1800AF0B4.c)
 *     sub_1800C2A30 @ 0x1800C2A30 (sub_1800C2A30.c)
 *     sub_18042AF48 @ 0x18042AF48 (sub_18042AF48.c)
 *     sub_180585280 @ 0x180585280 (sub_180585280.c)
 * Callees:
 *     sub_18042B314 @ 0x18042B314 (sub_18042B314.c)
 */

void __fastcall sub_1800AF1AC(__int64 a1)
{
  LPVOID *v2; // rcx
  unsigned __int64 v3; // rdi
  LPVOID *v4; // rax

  v2 = *(LPVOID **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = v2;
      do
      {
        if ( v2[v3] )
        {
          sub_18042B314(v2[v3]);
          v2 = *(LPVOID **)a1;
          v4 = *(LPVOID **)a1;
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
