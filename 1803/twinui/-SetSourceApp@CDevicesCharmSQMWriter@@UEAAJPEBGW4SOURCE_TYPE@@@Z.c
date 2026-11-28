/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x180314B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(_QWORD *a1, const wchar_t *a2, int a3)
{
  int v5; // r8d
  __int64 v6; // r9
  _WORD *v7; // rdx

  if ( !a3 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (__int64)(a1 + 6),
           0LL);
    if ( v5 < 0 )
      goto LABEL_9;
    v7 = (_WORD *)a1[6];
    v6 = 0LL;
    goto LABEL_8;
  }
  a2 = L"Desktop";
  if ( a3 != 1 )
    a2 = L"StartScreen";
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)(a1 + 6),
         0LL);
  if ( v5 >= 0 )
  {
    v7 = (_WORD *)a1[6];
    v6 = 0LL;
LABEL_8:
    *v7 = 0;
    a1[7] = 0LL;
  }
LABEL_9:
  if ( v5 < 0 )
    return (unsigned int)v5;
  else
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 3,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             v6);
}
