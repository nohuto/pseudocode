/*
 * XREFs of ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x18039ADF4
 * Callers:
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803C6518 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(
        __int64 a1)
{
  __int64 v1; // rax
  _WORD *v3; // rcx
  unsigned __int64 v4; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == -1 )
  {
    v3 = *(_WORD **)a1;
    if ( v3 )
    {
      do
        ++v1;
      while ( v3[v1] );
    }
    else
    {
      v1 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v1;
  }
  v4 = 0LL;
  if ( v1 )
  {
    do
    {
      if ( !wcschr(asc_1804606E8, *(_WORD *)(*(_QWORD *)a1 + 2 * v4)) )
        break;
      ++v4;
    }
    while ( v4 < *(_QWORD *)(a1 + 8) );
  }
  if ( v4 )
  {
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 2 * v4), 2 * (*(_QWORD *)(a1 + 8) - v4) + 2);
    *(_QWORD *)(a1 + 8) -= v4;
  }
  return v4 != 0;
}
