/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x1803A9FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // r10d

  v1 = a1 + 64;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         a1 + 64,
         0LL);
  if ( v2 >= 0 )
  {
    **(_WORD **)v1 = 0;
    *(_QWORD *)(v1 + 8) = 0LL;
  }
  return (unsigned int)v2;
}
