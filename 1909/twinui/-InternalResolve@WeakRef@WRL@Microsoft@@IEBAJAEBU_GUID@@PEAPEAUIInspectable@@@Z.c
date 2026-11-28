/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032684
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002F700 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EB0C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48___::Run @ 0x1800AE950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48___--Run.c)
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1800AEC50 (-Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802039B0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180216904 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180217A40 (-OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180233910 (--$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180259040 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::WeakRef *this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *(_QWORD *)this;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v3 + 24LL))(v3, a2);
  else
    return 0LL;
}
