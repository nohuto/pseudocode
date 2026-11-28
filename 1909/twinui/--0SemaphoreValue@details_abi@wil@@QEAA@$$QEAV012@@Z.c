/*
 * XREFs of ??0SemaphoreValue@details_abi@wil@@QEAA@$$QEAV012@@Z @ 0x180110D28
 * Callers:
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x18011CF88 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV-$u.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details_abi::SemaphoreValue::SemaphoreValue(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  *a1 = *a2;
  *a2 = 0LL;
  a1[1] = a2[1];
  result = a1;
  a2[1] = 0LL;
  return result;
}
