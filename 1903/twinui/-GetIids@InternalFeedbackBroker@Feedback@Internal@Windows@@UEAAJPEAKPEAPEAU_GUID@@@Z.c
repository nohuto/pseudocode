/*
 * XREFs of ?GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18022D730
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D15D0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@F.c)
 *     ?GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D15E0 (-GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetIids(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_e8a1369b_088f_4245_92d5_757cfa385e82;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_9e237cd4_4909_4c07_b003_0cdd54eb3ee4;
    v6[3] = GUID_1317359e_2476_459c_bc3f_c4e6c0d1439f;
    *iidCount = 4;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
