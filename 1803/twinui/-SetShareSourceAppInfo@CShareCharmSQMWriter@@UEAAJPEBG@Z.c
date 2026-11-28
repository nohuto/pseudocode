/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x180327210
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(CShareCharmSQMWriter *this, const unsigned __int16 *a2)
{
  char *v2; // rbx
  __int64 result; // rax

  v2 = (char *)this + 16;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (__int64)this + 16,
             0LL);
  if ( (int)result >= 0 )
  {
    **(_WORD **)v2 = 0;
    result = (unsigned int)result;
    *((_QWORD *)v2 + 1) = 0LL;
  }
  return result;
}
