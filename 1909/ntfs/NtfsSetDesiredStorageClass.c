/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x1C002A638
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0045FDC (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0045E7C (NtfsClearDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtOfsCloseAttribute @ 0x1C0158FE0 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C015900C (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C0255B70 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  int Attribute; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx(a1, 1, 1, (__int64)&v10);
    if ( Attribute >= 0 )
    {
      v6 = v10;
      NtOfsSetLength(a1);
      NtOfsPutData(a1, v6, 0, 8, a3);
      *(_BYTE *)(a2 + 224) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 228) = *(_DWORD *)(a3 + 4);
      NtOfsFlushAttribute(a1, v6, 0LL);
      if ( *(_BYTE *)(a1 + 28) )
        NtOfsMarkFileModified(a1, a2, v7, 0x1000000LL);
    }
  }
  else
  {
    Attribute = NtfsClearDesiredStorageClass(a1);
  }
  if ( v10 )
    NtOfsCloseAttribute(a1, v10);
  if ( NtfsStatusDebugFlags && Attribute )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, 4456700LL);
  return (unsigned int)Attribute;
}
