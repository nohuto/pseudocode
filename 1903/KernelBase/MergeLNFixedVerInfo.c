/*
 * XREFs of MergeLNFixedVerInfo @ 0x180013BC4
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800155B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoByHandle @ 0x1800891B0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     FindVersionResourceSafe @ 0x180017280 (FindVersionResourceSafe.c)
 *     FilterCorruptedModuleException @ 0x1800B6BB8 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall MergeLNFixedVerInfo(__int64 a1, __int64 a2)
{
  __int64 VersionResourceSafe; // rax
  unsigned int v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 0;
  VersionResourceSafe = FindVersionResourceSafe(0LL, a1, &v6);
  if ( VersionResourceSafe )
  {
    if ( v6 < 0x5C )
    {
      return 13;
    }
    else
    {
      *(_OWORD *)(a2 + 40) = *(_OWORD *)(VersionResourceSafe + 40);
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(VersionResourceSafe + 56);
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(VersionResourceSafe + 72);
      *(_DWORD *)(a2 + 88) = *(_DWORD *)(VersionResourceSafe + 88);
    }
  }
  else
  {
    return 1813;
  }
  return v5;
}
