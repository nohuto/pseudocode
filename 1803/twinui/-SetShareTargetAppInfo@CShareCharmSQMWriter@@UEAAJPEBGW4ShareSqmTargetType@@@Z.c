/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x180327280
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 64;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             a1 + 64,
             0LL);
  if ( (int)result >= 0 )
  {
    **(_WORD **)v1 = 0;
    result = (unsigned int)result;
    *(_QWORD *)(v1 + 8) = 0LL;
  }
  return result;
}
