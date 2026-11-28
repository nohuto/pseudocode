/*
 * XREFs of ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x180022EB0
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoDecode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEBAJPEB_W0PEBDPEAPEA_W@Z @ 0x180022FFC (-DoDecode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEBAJPEB_W0PEBDPEAPEA_W@Z.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800231A4 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_25479876@@@wil@@SA_NXZ @ 0x180023978 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_25479876@@@wil@@SA_NXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18003BD90 (-terminate@details@gsl@@YAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode(
        Microsoft::Diagnostics::UtcDecoderHostApiWrapper *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const char *a4,
        wchar_t **a5)
{
  unsigned __int64 v9; // rax
  int v11; // eax
  const char *v12; // r9
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // edi
  int v17; // eax
  unsigned int v18; // edi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = *((_QWORD *)this + 2) - 1LL;
  if ( v9 > 0xFFFFFFFFFFFFFFFDuLL )
    gsl::details::terminate(this);
  try
  {
    v11 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::DoDecode(this, a2, a3, a4, a5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoder"
                                         "hostapiwrapper.cpp",
                           v12);
  }
  v13 = v11;
  if ( v11 == -2147023169 )
  {
    v14 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize((RPC_BINDING_HANDLE *)this, 1);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v17 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::DoDecode(this, a2, a3, a4, a5);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)(unsigned int)v17);
      return v18;
    }
    if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_25479876>::__private_IsEnabled() )
      goto LABEL_11;
    v13 = 0;
  }
  if ( v13 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  return 0LL;
}
