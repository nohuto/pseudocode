/*
 * XREFs of ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x180068520 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::GetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  int PVStatics; // ebx
  __int64 v6; // rdx
  int CursorCustomColor; // eax
  unsigned int v9; // esi
  _DWORD *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      0LL,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics >= 0 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(v4);
    *((_DWORD *)this + 60) = CursorCustomColor;
    v9 = 0;
    v10 = &unk_1802B9D58;
    while ( *v10 != CursorCustomColor )
    {
      ++v9;
      if ( (__int64)++v10 >= (__int64)&dword_1802B9D74 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            7LL,
                            a2),
              PVStatics < 0) )
        {
          *a2 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v6 = 1315LL;
          goto LABEL_6;
        }
        return 0LL;
      }
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v9,
                        a2),
          PVStatics < 0) )
    {
      *a2 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v6 = 1309LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  else
  {
    v6 = 1301LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
}
