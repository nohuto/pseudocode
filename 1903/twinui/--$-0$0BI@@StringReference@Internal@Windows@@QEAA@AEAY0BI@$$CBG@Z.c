/*
 * XREFs of ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A6AE4
 * Callers:
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800A6564 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V-$ComP.c)
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ @ 0x1800A6B24 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1800ACD54 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Win.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180392DE0 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803C2A90 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_9249db06d11343054d0476004845df63_::operator() @ 0x1803D74B4 (_lambda_9249db06d11343054d0476004845df63_--operator().c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x180451118 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*stringRef)[24])
{
  if ( WindowsCreateStringReference((PCWSTR)stringRef, 0x17u, &this->_header, &this->_hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
