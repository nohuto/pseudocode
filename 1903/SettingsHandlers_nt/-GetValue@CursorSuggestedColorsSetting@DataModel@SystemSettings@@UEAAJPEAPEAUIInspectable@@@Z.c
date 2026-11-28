/*
 * XREFs of ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18003AD30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18003A8B8 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E16BC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::GetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  int Int32; // ebx
  __int64 v6; // rdx
  int CursorCustomColor; // eax
  _DWORD *v9; // rcx
  int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
  if ( Int32 >= 0 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(v4);
    *((_DWORD *)this + 60) = CursorCustomColor;
    v9 = &unk_1802CDF60;
    v10 = 0;
    while ( *v9 != CursorCustomColor )
    {
      ++v10;
      if ( (__int64)++v9 >= (__int64)&Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingLevels )
      {
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(7, a2);
        if ( Int32 < 0 )
        {
          v6 = 1297LL;
          goto LABEL_3;
        }
        return 0LL;
      }
    }
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v10, a2);
    if ( Int32 < 0 )
    {
      v6 = 1291LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    v6 = 1283LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)Int32,
      v11);
    return (unsigned int)Int32;
  }
}
