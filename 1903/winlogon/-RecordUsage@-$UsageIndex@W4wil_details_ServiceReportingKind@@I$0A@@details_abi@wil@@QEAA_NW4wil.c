/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140017AC8
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140018C70 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140014F40 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1400170A0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1400171A8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140017C80 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  char v3; // di
  void *v5; // rcx
  void *v6; // rsi
  void *v8[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-10h]
  int Buf1; // [rsp+78h] [rbp+28h] BYREF
  int v11; // [rsp+80h] [rbp+30h] BYREF

  v11 = a3;
  Buf1 = a2;
  v3 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &Buf1, 4uLL, &v11, 4uLL, 1u) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      if ( *((_BYTE *)this + 58) )
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
    }
    else
    {
      *(_OWORD *)v8 = 0LL;
      v9 = 0LL;
      if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v8, 0x32uLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(
          this,
          (_WORD *)v8[0],
          0LL,
          (const char *)(v9 - (unsigned __int64)v8[0]));
        v5 = (void *)*((_QWORD *)this + 6);
        v6 = 0LL;
        *((_QWORD *)this + 6) = *((_QWORD *)&v9 + 1);
        if ( v5 )
          MemoryFree(v5);
        *((_BYTE *)this + 58) = 1;
      }
      else
      {
        v6 = (void *)*((_QWORD *)&v9 + 1);
      }
      if ( v6 )
        MemoryFree(v6);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &Buf1, 4uLL, &v11, 4uLL, 1u);
  }
  return v3;
}
