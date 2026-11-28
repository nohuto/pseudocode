/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run @ 0x1801E01C0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x1801E3594 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run(
        __int64 a1)
{
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int *v5; // [rsp+38h] [rbp+10h] BYREF

  SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 224LL), 0x5CAu, 6uLL, *(unsigned int *)(a1 + 24));
  v4 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v5 = &v4;
  return SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
           v2,
           &v5);
}
