/*
 * XREFs of ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800AACC4
 * Callers:
 *     UrlHashA @ 0x1800ABE10 (UrlHashA.c)
 * Callees:
 *     <none>
 */

void __fastcall _HashData(const unsigned __int8 *a1, __int64 a2, unsigned __int8 *a3, int a4)
{
  int v5; // r10d
  unsigned __int8 *v6; // rax
  int v7; // r10d
  unsigned __int8 *v8; // r8

  v5 = a4;
  if ( a4 )
  {
    v6 = &a3[a4];
    do
      *--v6 = --v5;
    while ( v5 );
  }
  while ( (_DWORD)a2 )
  {
    a2 = (unsigned int)(a2 - 1);
    v7 = a4;
    if ( a4 )
    {
      v8 = &a3[a4];
      do
      {
        --v8;
        *v8 = byte_1801B0380[*v8 ^ (unsigned __int64)a1[a2]];
        --v7;
      }
      while ( v7 );
    }
  }
}
