/*
 * XREFs of McTemplateU0ddz @ 0x18045DF94
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D700 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0ddz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        int Context,
        int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+90h] [rbp+20h] BYREF
  int v7; // [rsp+98h] [rbp+28h] BYREF

  v7 = Descriptor;
  v6 = Context;
  *(_QWORD *)&EventData[3].Size = 14LL;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v6;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&v7;
  EventData[3].Ptr = (unsigned __int64)L"Gutter";
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_UI_Drag_Info, 4u, EventData);
}
