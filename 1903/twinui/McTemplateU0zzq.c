/*
 * XREFs of McTemplateU0zzq @ 0x1801B5354
 * Callers:
 *     _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x1801A8DF0 (_lambda_0134c7b9b1763d341fd534f7e107aee2_--operator().c)
 *     _lambda_1fd1bf9160e321a948b819d0d641b6cc_::operator() @ 0x1801A9170 (_lambda_1fd1bf9160e321a948b819d0d641b6cc_--operator().c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator() @ 0x1801A9904 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--operator().c)
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A9D44 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x1801AA26C (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--operator().c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator() @ 0x1801AA558 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--operator().c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x1801AA6F8 (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801BC1CC (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        const _GUID *_Arg2,
        const unsigned int Context)
{
  __int64 v5; // rax
  unsigned int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // edx
  bool v10; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-58h] BYREF

  v5 = -1LL;
  v7 = 10;
  if ( _Arg1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&_Arg1->Data1 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  EventData[1].Size = v9;
  EventData[1].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = &EventDataCount;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  v10 = _Arg2 == 0LL;
  if ( _Arg2 )
  {
    do
      ++v5;
    while ( *((_WORD *)&_Arg2->Data1 + v5) );
    v7 = 2 * v5 + 2;
    v10 = _Arg2 == 0LL;
  }
  if ( v10 )
    _Arg2 = &EventDataCount;
  EventData[2].Size = v7;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  EventData[3].Ptr = (unsigned __int64)&Context;
  EventData[2].Reserved = 0;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, _Arg1, 4u, EventData);
}
