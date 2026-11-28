/*
 * XREFs of ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z @ 0x1803F5E20
 * Callers:
 *     RemoveHitHighlighting @ 0x1803F5EC0 (RemoveHitHighlighting.c)
 * Callees:
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  char v3; // bl
  __int64 v5; // rcx
  __int64 v6; // rsi

  v2 = a1[1];
  v3 = 0;
  if ( v2 == -1LL )
  {
    v5 = *a1;
    if ( v5 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v5 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
    a1[1] = v2;
  }
  if ( a2 < v2 )
  {
    v6 = 1LL;
    if ( v2 - a2 <= 1 )
      v6 = v2 - a2;
    if ( v6 )
    {
      memmove_0((void *)(*a1 + 2 * a2), (const void *)(*a1 + 2 * (a2 + v6)), 2 * (v2 - a2 - v6));
      a1[1] -= v6;
      v2 = a1[1];
    }
    *(_WORD *)(*a1 + 2 * v2) = 0;
    return 1;
  }
  return v3;
}
