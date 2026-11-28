/*
 * XREFs of GetCurrentPackageInfo @ 0x18000BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x18000BC44 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x18000BD04 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v8; // r14
  unsigned int v9; // r9d
  UINT32 v10; // eax
  LONG v11; // ebx
  unsigned int v13; // r8d
  int v14; // eax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  if ( !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v15 = 0;
    v8 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)ARI::Globals::ppg + 7);
    v9 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v8, flags, &v15);
    v10 = *bufferLength;
    *bufferLength = v9;
    if ( v10 >= v9 )
    {
      v13 = v15;
      if ( count )
      {
        *count = v15;
        v9 = *bufferLength;
      }
      v14 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              v8,
              flags,
              v13,
              v9,
              (struct PACKAGE_INFO *)buffer);
      v11 = v14;
      if ( v14 < 0 )
      {
        if ( (v14 & 0x1FFF0000) == 0x70000 )
          v11 = (unsigned __int16)v14;
      }
      else
      {
        v11 = 0;
      }
    }
    else
    {
      if ( count )
        *count = v15;
      v11 = 122;
    }
  }
  else
  {
    v11 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v11;
}
