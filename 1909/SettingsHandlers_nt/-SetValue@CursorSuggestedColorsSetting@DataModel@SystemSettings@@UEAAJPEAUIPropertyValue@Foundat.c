/*
 * XREFs of ?SetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18003B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x18003B370 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::SetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v7; // edx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v10);
  if ( v4 < 0 )
  {
    v5 = 1305LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v4,
      v8);
    return (unsigned int)v4;
  }
  if ( v10 >= 7 )
  {
    v7 = *((_DWORD *)this + 61);
  }
  else
  {
    v3 = (SystemSettings::DataModel::CMouseCursorHelper *)dword_1802CF1B0;
    v7 = dword_1802CF1B0[v10];
  }
  *((_DWORD *)this + 60) = v7;
  v4 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v3, v7, 0);
  if ( v4 < 0 )
  {
    v5 = 1316LL;
    goto LABEL_3;
  }
  return 0LL;
}
