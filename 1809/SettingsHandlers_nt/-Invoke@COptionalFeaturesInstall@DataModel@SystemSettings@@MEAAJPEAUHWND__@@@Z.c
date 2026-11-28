/*
 * XREFs of ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D43C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801CF4E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D3714 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801D483C (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::Invoke(
        SystemSettings::DataModel::COptionalFeaturesInstall *this,
        HWND a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rax
  _OWORD v9[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v10; // [rsp+40h] [rbp-49h]
  __int128 v11; // [rsp+50h] [rbp-39h]
  __int128 v12; // [rsp+60h] [rbp-29h]
  __int128 v13; // [rsp+70h] [rbp-19h]
  _OWORD v14[6]; // [rsp+80h] [rbp-9h] BYREF
  _OWORD *v15; // [rsp+F0h] [rbp+67h] BYREF

  v3 = 0;
  memset_0(v9, 0, 0x60uLL);
  *((_QWORD *)&v9[0] + 1) = *((_QWORD *)this + 30);
  *(_QWORD *)&v10 = *((_QWORD *)this + 27);
  BYTE4(v13) = *((_BYTE *)this + 264);
  LODWORD(v9[0]) = 3;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v14[0] = v9[0];
    v14[1] = v9[1];
    v14[2] = v10;
    v14[3] = v11;
    v14[4] = v12;
    v14[5] = v13;
    v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v15 = v14;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
      (__int64)v5 + 40,
      &v15);
    v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v6);
    return (*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, _QWORD, __int64))(*(_QWORD *)AdminHelper
                                                                                                  + 32LL))(
             AdminHelper,
             *((_QWORD *)this + 27),
             7LL);
  }
  return v3;
}
