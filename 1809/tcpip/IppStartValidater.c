/*
 * XREFs of IppStartValidater @ 0x1C00E0DF0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 */

__int64 __fastcall IppStartValidater(__int64 a1)
{
  ULONG v2; // esi
  PVOID PoolWithTag; // rax
  __int64 Pool; // rax

  v2 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  *(_QWORD *)(a1 + 20320) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v2);
    Pool = FsbCreatePool(328LL, 0LL, 1903317065LL, 0LL);
    *(_QWORD *)(a1 + 20216) = Pool;
    if ( Pool )
    {
      _InterlockedIncrement(&IpngpReferenceCount);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x200u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids,
        *(_QWORD *)(a1 + 8));
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20320), 0);
    *(_QWORD *)(a1 + 20320) = 0LL;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids,
      *(_QWORD *)(a1 + 8));
  }
  return 3221225626LL;
}
