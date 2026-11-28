/*
 * XREFs of ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EE8AC
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180045BAC (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180045EA0 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800F02FC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800F181C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800F2E40 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x1800F7208 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800F751C (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800F8108 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18021E8F8 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18021ECFC (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall SP<unsigned short,SP_MEM<unsigned short>>::Attach(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
  *a1 = a2;
  return result;
}
