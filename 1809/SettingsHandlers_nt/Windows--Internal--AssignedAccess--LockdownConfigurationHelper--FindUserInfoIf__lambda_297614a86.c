/*
 * XREFs of Windows::Internal::AssignedAccess::LockdownConfigurationHelper::FindUserInfoIf__lambda_297614a863e44176821fca8b64ff0d42___ @ 0x180059500
 * Callers:
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x180059C5C (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA?AV?$VectorRangeNoThrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@0@PEAU?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180059628 (--$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA-AV-$Vect.c)
 *     ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800597B0 (-GetAtCurrent@-$VectorRangeNoThrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::FindUserInfoIf__lambda_297614a863e44176821fca8b64ff0d42___(
        __int64 *a1,
        char a2,
        __int64 *a3)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // edi
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-20h]
  int *v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF
  int v18; // [rsp+78h] [rbp+28h] BYREF

  LOBYTE(v18) = a2;
  *a3 = 0LL;
  v4 = *a1;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::GetRangeNoThrow<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>(v12, v17);
    wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::GetAtCurrent(
      v12,
      0LL);
    v7 = 0;
    v8 = v13;
    v9 = 0;
    while ( *v14 >= 0 && v9 != v8 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 80LL))(v15, &v18) >= 0 && v18 == 1 )
      {
        v10 = v15;
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          v10 = v15;
        }
        *a3 = v10;
        break;
      }
      v9 = ++v7;
      wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::GetAtCurrent(
        v12,
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v5,
      -2);
  }
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v17);
  return v6;
}
