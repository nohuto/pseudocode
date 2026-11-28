/*
 * XREFs of GetPackageInfo @ 0x1800252C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x180026340 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x180026430 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  UINT32 v8; // ebp
  UINT32 *v9; // rbx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *reserved; // r15
  unsigned int v11; // eax
  unsigned int v12; // r8d
  LONG result; // eax
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( !packageInfoReference )
    return 87;
  if ( !bufferLength )
    return 87;
  v8 = *bufferLength;
  if ( *bufferLength )
  {
    if ( !buffer )
      return 87;
  }
  v9 = count;
  if ( !count )
  {
    if ( buffer )
      return 87;
  }
  reserved = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[6].reserved;
  v14 = 0;
  v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(reserved, flags, &v14);
  *bufferLength = v11;
  if ( v8 < v11 )
  {
    if ( v9 )
      *v9 = v14;
    return 122;
  }
  else
  {
    v12 = v14;
    if ( v9 )
    {
      *v9 = v14;
      v11 = *bufferLength;
    }
    result = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
               reserved,
               flags,
               v12,
               v11,
               (struct PACKAGE_INFO *)buffer);
    if ( result < 0 )
    {
      if ( (result & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)result;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
