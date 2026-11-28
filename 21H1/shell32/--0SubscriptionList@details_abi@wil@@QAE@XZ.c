/*
 * XREFs of ??0SubscriptionList@details_abi@wil@@QAE@XZ @ 0x6996EBF4
 * Callers:
 *     ??0FeatureStateManager@details@wil@@QAE@XZ @ 0x6996D8AF (--0FeatureStateManager@details@wil@@QAE@XZ.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x69A241A6 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV-$uni.c)
 * Callees:
 *     <none>
 */

LPCRITICAL_SECTION __thiscall wil::details_abi::SubscriptionList::SubscriptionList(
        LPCRITICAL_SECTION lpCriticalSection)
{
  LPCRITICAL_SECTION result; // eax

  InitializeCriticalSectionEx(lpCriticalSection, 0, 0);
  lpCriticalSection->SpinCount = 0LL;
  result = lpCriticalSection;
  lpCriticalSection[1].DebugInfo = 0;
  lpCriticalSection[1].LockCount = 0;
  return result;
}
