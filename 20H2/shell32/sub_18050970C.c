/*
 * XREFs of sub_18050970C @ 0x18050970C
 * Callers:
 *     sub_180508EC8 @ 0x180508EC8 (sub_180508EC8.c)
 *     sub_180508F38 @ 0x180508F38 (sub_180508F38.c)
 *     sub_180509640 @ 0x180509640 (sub_180509640.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18050970C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v3 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 24) + 8 * v3));
      v3 = ++v1;
    }
    while ( (unsigned __int64)v1 < *(_QWORD *)(a1 + 32) );
  }
  sub_18008C5E8(a1 + 24);
}
