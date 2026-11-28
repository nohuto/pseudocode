/*
 * XREFs of sub_18007981C @ 0x18007981C
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007981C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v4; // rdi

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1368) == 1LL )
  {
    v1 = 2;
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= 8 )
        break;
      if ( !StrCmpICW(**(LPCWSTR **)(a1 + 1360), (&off_180599170)[3 * v4]) )
        v1 = 1;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v1 != 1 );
  }
  return v1;
}
