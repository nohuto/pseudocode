/*
 * XREFs of ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x1802A2E88
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180257048 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     ?DoDecode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEBAJPEB_W0PEBDPEAPEA_W@Z @ 0x1802A2FA0 (-DoDecode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEBAJPEB_W0PEBDPEAPEA_W@Z.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1802A322C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_24538350@@@details@wil@@QEAA_NXZ @ 0x1802A3944 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_24538350@@@details@wil@.c)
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
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = *((_QWORD *)this + 2) - 1LL;
  if ( v9 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    gsl::details::terminate(this, (__int64)a2, (__int64)a3);
    JUMPOUT(0x1802A2F96LL);
  }
  try
  {
    v11 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::DoDecode(this, a2, a3, a4, a5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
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
        (void *)0xFB,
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
        (void *)0xFC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)(unsigned int)v17);
      return v18;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_24538350>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_24538350>::GetImpl'::`2'::impl) )
      goto LABEL_11;
    v13 = 0;
  }
  if ( v13 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  return 0LL;
}
