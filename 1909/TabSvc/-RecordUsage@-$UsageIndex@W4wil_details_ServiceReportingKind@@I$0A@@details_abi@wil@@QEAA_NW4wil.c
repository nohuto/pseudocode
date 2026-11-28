/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180002390
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001FD0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180001970 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180001A30 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180002480 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180015174 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001B408 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  void *v5; // rcx
  void *v6[2]; // [rsp+30h] [rbp-28h] BYREF
  void *v7[2]; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+68h] [rbp+10h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v8, 4uLL, &v9, 4uLL, 1u) )
    return 1;
  if ( *((_QWORD *)this + 3) )
  {
    if ( *((_BYTE *)this + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
  }
  else
  {
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)v7 = 0LL;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v6, 0x32uLL) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        this,
        (char *)v6[0],
        0LL,
        (const char *)((char *)v7[0] - (char *)v6[0]));
      v5 = (void *)*((_QWORD *)this + 6);
      *((void **)this + 6) = v7[1];
      if ( v5 )
        MemoryFree(v5);
      *((_BYTE *)this + 58) = 1;
    }
    else if ( v7[1] )
    {
      MemoryFree(v7[1]);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v8, 4uLL, &v9, 4uLL, 1u);
}
