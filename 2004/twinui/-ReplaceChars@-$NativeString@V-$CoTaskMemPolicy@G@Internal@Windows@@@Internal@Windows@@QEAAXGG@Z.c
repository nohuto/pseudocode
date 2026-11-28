/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18039DD24
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18039E8DC (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x1803E4FA0 (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
        _QWORD *a1)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax

  v1 = a1[1];
  result = 0LL;
  if ( v1 == -1 )
  {
    if ( *a1 )
    {
      do
        ++v1;
      while ( *(_WORD *)(*a1 + 2 * v1) );
    }
    else
    {
      v1 = 0LL;
    }
    a1[1] = v1;
  }
  if ( v1 )
  {
    do
    {
      if ( *(_WORD *)(*a1 + 2 * result) == 47 )
        *(_WORD *)(*a1 + 2 * result) = 92;
      ++result;
    }
    while ( result < a1[1] );
  }
  return result;
}
