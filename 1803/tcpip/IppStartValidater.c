/*
 * XREFs of IppStartValidater @ 0x1C01564B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 */

__int64 __fastcall IppStartValidater(__int64 a1)
{
  SIZE_T v2; // rsi
  PVOID PoolWithTag; // rax
  __int64 Pool; // rax

  v2 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  *(_QWORD *)(a1 + 18208) = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids,
        *(const char **)(a1 + 8));
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2);
  Pool = FsbCreatePool(320LL, 0LL, 1903317065LL, 0LL);
  *(_QWORD *)(a1 + 18120) = Pool;
  if ( !Pool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids,
        *(const char **)(a1 + 8));
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 18208), 0);
    *(_QWORD *)(a1 + 18208) = 0LL;
    return 3221225626LL;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x200u);
  return 0LL;
}
