/*
 * XREFs of ExpressRootPortInterface_Constructor @ 0x1C00509B0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckDeviceOnRootPort @ 0x1C00509EC (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressRootPortInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // r8
  _DWORD *v9; // rdx

  result = ExpressCheckDeviceOnRootPort();
  if ( (int)result >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *(_DWORD *)PoolWithTag = 1131434565;
      v9 = *(_DWORD **)(*(_QWORD *)(a1 + 128) + 144LL);
      *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 104LL) + 292LL);
      *((_DWORD *)PoolWithTag + 3) = v9[2];
      PoolWithTag[2] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 136LL) + 32LL);
      *(_DWORD *)(a5 + 4) = 0;
      *(_QWORD *)(a5 + 16) = ExpressRootPortInterfaceReference;
      *(_QWORD *)(a5 + 24) = ExpressRootPortInterfaceDereference;
      *(_QWORD *)(a5 + 32) = ExpressRootPortReadConfigSpace;
      *(_QWORD *)(a5 + 40) = ExpressRootPortWriteConfigSpace;
      result = 0LL;
      *(_DWORD *)a5 = 65584;
      *(_QWORD *)(a5 + 8) = v8;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
