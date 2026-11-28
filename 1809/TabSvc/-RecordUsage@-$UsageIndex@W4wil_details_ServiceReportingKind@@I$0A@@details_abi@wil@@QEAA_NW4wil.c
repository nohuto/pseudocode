/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180001C70
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800018A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800012D0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180001390 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180001DA0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000DC80 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001C54C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  void **v4; // rdi
  void *v5; // rsi
  void *v6; // rbp
  void *v7; // rcx
  void *v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF
  int v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v11, 4uLL, &v12, 4uLL, 1u) )
    return 1;
  if ( *((_QWORD *)this + 3) )
  {
    if ( *((_BYTE *)this + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
  }
  else
  {
    *(_OWORD *)v9 = 0LL;
    v10 = 0LL;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v9, 0x32uLL) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        this,
        (char *)v9[0],
        0LL,
        (const char *)(v10 - (unsigned __int64)v9[0]));
      v4 = (void **)((char *)this + 48);
      if ( (char *)this + 48 == (char *)&v10 + 8 )
      {
        v6 = (void *)*((_QWORD *)&v10 + 1);
      }
      else
      {
        v5 = (void *)*((_QWORD *)&v10 + 1);
        v6 = 0LL;
        v7 = *v4;
        if ( *((void **)&v10 + 1) != *v4 )
        {
          if ( v7 )
            MemoryFree(v7);
          *v4 = v5;
        }
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v6 = (void *)*((_QWORD *)&v10 + 1);
    }
    if ( v6 )
      MemoryFree(v6);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v11, 4uLL, &v12, 4uLL, 1u);
}
