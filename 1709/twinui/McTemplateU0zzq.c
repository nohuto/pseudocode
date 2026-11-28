/*
 * XREFs of McTemplateU0zzq @ 0x1801F99F4
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x1801EE0B4 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator() @ 0x1801EE5F8 (_lambda_2c59f72deb149bf033fc0d2248dbb1a7_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801EEBB4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801EF38C (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801EF998 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x1801EFEF0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801FEF50 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        const wchar_t *_Arg2,
        const unsigned int Context)
{
  __int64 v5; // rax
  unsigned int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // edx
  bool v10; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-58h] BYREF

  v5 = -1LL;
  v7 = 10;
  if ( _Arg1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg1[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  EventData[1].Size = v9;
  EventData[1].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = L"NULL";
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  v10 = _Arg2 == 0LL;
  if ( _Arg2 )
  {
    do
      ++v5;
    while ( _Arg2[v5] );
    v7 = 2 * v5 + 2;
    v10 = _Arg2 == 0LL;
  }
  if ( v10 )
    _Arg2 = L"NULL";
  EventData[2].Size = v7;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  EventData[2].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 4u, EventData);
}
