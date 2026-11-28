/*
 * XREFs of ?CompareLangName@@YAHPEBX0@Z @ 0x1804FBB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareLangName(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // r9
  unsigned __int16 v5; // dx
  unsigned int v6; // edx

  v2 = *a2;
  v3 = *a1;
  if ( *a1 )
  {
    while ( *v2 )
    {
      v4 = v3 | 0x20;
      if ( (unsigned __int16)(v3 - 65) > 0x19u )
        v4 = v3;
      v5 = *v2 | 0x20;
      if ( (unsigned __int16)(*v2 - 65) > 0x19u )
        v5 = *v2;
      if ( v4 == 95 )
        v4 = 45;
      if ( v5 == 95 )
        v5 = 45;
      v6 = v4 - v5;
      if ( v6 )
        return v6;
      ++a1;
      ++v2;
      v3 = *a1;
      if ( !*a1 )
        break;
    }
  }
  if ( *a1 || *v2 )
    return *a1 != 0 ? 1 : -1;
  else
    return 0LL;
}
