/*
 * XREFs of ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x180099080
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18009930C (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1json_write_buffer@tson@@QEAA@XZ @ 0x1800AA9D4 (--1json_write_buffer@tson@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B17D4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::invoke<void (*)(void *),void * &>(__int64 (__fastcall **a1)(_QWORD), _QWORD *a2)
{
  return (*a1)(*a2);
}
