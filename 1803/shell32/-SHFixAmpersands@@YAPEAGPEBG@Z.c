/*
 * XREFs of ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x18047743C
 * Callers:
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x1802F24EC (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803146D8 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall SHFixAmpersands(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  int i; // edi
  PWSTR v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // edi
  _WORD *v7; // rax
  _WORD *v8; // r8
  unsigned __int16 *v9; // rcx
  int j; // edx
  unsigned __int16 v11; // ax

  v1 = a1;
  for ( i = 0; ; ++i )
  {
    v3 = StrChrW(a1, 0x26u);
    if ( !v3 )
      break;
    a1 = v3 + 1;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  v5 = v4 + i;
  v6 = v5 + 1;
  v7 = LocalAlloc(0x40u, 2 * v5 + 2);
  v8 = v7;
  if ( v7 )
  {
    v9 = v7;
    for ( j = 0; *v1; ++j )
    {
      if ( j > v6 - 2 )
        break;
      v11 = *v1;
      if ( *v1 == 38 )
      {
        *v9++ = 38;
        v11 = *v1;
        ++j;
      }
      *v9 = v11;
      ++v1;
      ++v9;
    }
  }
  return v8;
}
