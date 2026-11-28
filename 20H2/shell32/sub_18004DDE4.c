/*
 * XREFs of sub_18004DDE4 @ 0x18004DDE4
 * Callers:
 *     sub_18004E380 @ 0x18004E380 (sub_18004E380.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_18004DDE4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ecx
  int v6; // eax
  _QWORD *v7; // r8
  __int64 v8; // r10

  if ( *a2 == -1169726005 && a2[1] == 1306159782 && a2[2] == 1930311303 && a2[3] == -303817742 )
  {
    *a3 = a1;
    return 0LL;
  }
  v4 = a1 + 8;
  if ( *a2 == -1002996530 && a2[1] == 1226688729 && a2[2] == -1183132242 && a2[3] == -1518420427 )
  {
    *a3 = v4;
  }
  else
  {
    if ( *a2 != 276409596 || a2[1] != 299051453 || a2[2] != -1073738354 || a2[3] != -717789105 )
    {
      v6 = sub_18004E450(a2, &xmmword_18062DF00);
      v5 = 0;
      if ( v6 )
        *v7 = v8 + 8;
      else
        return (unsigned int)-2147467262;
      return v5;
    }
    *a3 = v4 + 8;
  }
  return 0;
}
