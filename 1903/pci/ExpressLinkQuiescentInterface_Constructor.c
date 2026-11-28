/*
 * XREFs of ExpressLinkQuiescentInterface_Constructor @ 0x1C0050940
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C00509EC (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressLinkQuiescentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  char v5; // al
  __int64 result; // rax
  char *PoolWithTag; // rax

  v5 = *(_BYTE *)(a1 + 41);
  if ( (v5 || *(_BYTE *)(a1 + 42) != 1) && (v5 != 3 || *(_BYTE *)(a1 + 42)) )
    return 3221225473LL;
  result = ExpressCheckDeviceOnRootPort();
  if ( (int)result >= 0 )
  {
    memset(a5, 0, 0x30uLL);
    *a5 = 65584;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      *(_QWORD *)(PoolWithTag + 4) = 0LL;
      *((_DWORD *)PoolWithTag + 3) = 0;
      *(_DWORD *)PoolWithTag = 1937068364;
      *((_QWORD *)PoolWithTag + 2) = a1;
      *((_QWORD *)a5 + 1) = PoolWithTag;
      *((_QWORD *)a5 + 2) = ExpressLinkQuiescentReference;
      *((_QWORD *)a5 + 3) = ExpressLinkQuiescentDereference;
      *((_QWORD *)a5 + 4) = ExpressPortEnterLinkQuiescentMode;
      *((_QWORD *)a5 + 5) = ExpressPortExitLinkQuiescentMode;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
