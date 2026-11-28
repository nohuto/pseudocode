/*
 * XREFs of ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18017C78C
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18015BCF0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18017C850 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180005870 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017CD50 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  v2 = (_QWORD *)*((_QWORD *)this + 6);
  v3 = 0LL;
  v4 = 0LL;
  v5 = (unsigned __int64)(*((_QWORD *)this + 7) - (_QWORD)v2 + 7LL) >> 3;
  if ( (unsigned __int64)v2 > *((_QWORD *)this + 7) )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v3 += *v2;
      ++v4;
      ++v2;
    }
    while ( v4 != v5 );
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
  {
    v10 = *((_DWORD *)this + 82);
    v8 = *((_QWORD *)this + 40);
    v11 = v3;
    v12 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      byte_180320E4F,
      v6,
      v7,
      (__int64)&v12,
      (__int64)&v10,
      (__int64)&v11);
  }
  return v3;
}
