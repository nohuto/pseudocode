/*
 * XREFs of ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x180132F14
 * Callers:
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180136808 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180136920 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013A72C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        __int64 a1)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = std::_Ptr_base<CCrashDetector>::_Reset0(a1, 0LL);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
