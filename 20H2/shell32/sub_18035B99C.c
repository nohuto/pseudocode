/*
 * XREFs of sub_18035B99C @ 0x18035B99C
 * Callers:
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 */

__int64 __fastcall sub_18035B99C(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  DWORD v5; // edx
  unsigned int v6; // eax

  v4 = 0;
  v5 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 208);
    if ( v6 != -1 )
    {
      if ( _bittest((const int *)&v5, v6) )
      {
        if ( a2 )
        {
          ShellMessageBoxWrapW(hInstance, a2, 9729LL, 9728LL, 16);
          return (unsigned int)-2147023673;
        }
        else
        {
          return (unsigned int)-2147024891;
        }
      }
    }
  }
  return v4;
}
