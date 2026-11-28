/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x1803A9F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(CShareCharmSQMWriter *this, const unsigned __int16 *a2)
{
  char *v2; // rbx
  int v3; // r10d

  v2 = (char *)this + 16;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)this + 16,
         0LL);
  if ( v3 >= 0 )
  {
    **(_WORD **)v2 = 0;
    *((_QWORD *)v2 + 1) = 0LL;
  }
  return (unsigned int)v3;
}
