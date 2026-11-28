/*
 * XREFs of McTemplateU0qdddd @ 0x18045E010
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x18045D460 (-Show@CDropFeedbackItem@@UEAAXXZ.c)
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D700 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qdddd(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        int _Arg2,
        const int _Arg3,
        const int _Arg4,
        const int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v9; // [rsp+B0h] [rbp+5Fh] BYREF
  int v10; // [rsp+B8h] [rbp+67h] BYREF

  v10 = _Arg2;
  v9 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&v10;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&_Arg4;
  EventData[5].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[5].Size = 4LL;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 6u, EventData);
}
