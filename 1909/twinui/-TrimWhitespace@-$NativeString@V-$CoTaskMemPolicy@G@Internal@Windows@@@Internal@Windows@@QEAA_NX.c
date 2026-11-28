/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180432158
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180430B68 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180432990 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        __int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  char v4; // r14
  unsigned __int64 v5; // rbp

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  if ( v1 == -1 )
  {
    if ( *(_QWORD *)a1 )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( *(_WORD *)(*(_QWORD *)a1 + 2 * v1) );
    }
    else
    {
      v1 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v1;
  }
  for ( ; v1; --v1 )
  {
    if ( !wcschr(asc_1805461F8, *(_WORD *)(*(_QWORD *)a1 + 2 * v1 - 2)) )
      break;
  }
  if ( v1 == *(_QWORD *)(a1 + 8) )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v4 = 0;
  }
  else
  {
    v4 = 1;
    *(_WORD *)(*(_QWORD *)a1 + 2 * v1) = 0;
    *(_QWORD *)(a1 + 8) = v1;
  }
  if ( v1 == -1 )
  {
    if ( *(_QWORD *)a1 )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( *(_WORD *)(*(_QWORD *)a1 + 2 * v1) );
    }
    else
    {
      v1 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v1;
  }
  v5 = 0LL;
  if ( v1 )
  {
    do
    {
      if ( !wcschr(asc_1805461F8, *(_WORD *)(*(_QWORD *)a1 + 2 * v5)) )
        break;
      ++v5;
    }
    while ( v5 < *(_QWORD *)(a1 + 8) );
    if ( v5 )
    {
      memmove_0(*(void **)a1, (const void *)(*(_QWORD *)a1 + 2 * v5), 2 * (*(_QWORD *)(a1 + 8) - v5) + 2);
      *(_QWORD *)(a1 + 8) -= v5;
      return 1;
    }
  }
  if ( v4 )
    return 1;
  return v2;
}
