/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AE910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008FFB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801AD34C (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AD9AC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801AFBE4 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x1801B39AC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 DatabaseManagerInstance; // rbx
  __int64 v6; // rbx
  void *v7; // rbx
  int CurrentUserSid; // eax
  unsigned __int16 *v9; // rax
  int v10; // r8d
  int v11; // ecx
  __int64 v12; // r14
  OLECHAR *v13; // rsi
  BSTR bstrString; // [rsp+20h] [rbp-40h] BYREF
  BSTR v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-20h] BYREF
  BSTR v19; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+38h] BYREF
  int v22; // [rsp+A0h] [rbp+40h]
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF

  v20[1] = -2LL;
  v4 = RoInitialize(1LL);
  v22 = v4;
  if ( v4 < 0 )
    goto LABEL_25;
  v16 = 0LL;
  v23 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         4202593LL,
         &v16) >= 0 )
  {
    v6 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v23) )
    {
      v15 = 0LL;
      bstrString = 0LL;
      v7 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v23 + 32LL))(v23, &v19) < 0
        || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 48LL))(v23, &v21) < 0 )
      {
        goto LABEL_18;
      }
      if ( v21 != 6 )
      {
        bstrString = 0LL;
        if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v23 + 112LL))(v23, &bstrString) < 0 )
          goto LABEL_18;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v18);
        v7 = v18;
        if ( CurrentUserSid < 0 )
          goto LABEL_18;
        v9 = v18;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)bstrString - (char *)v18);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        if ( v11 )
        {
          v17 = 5LL;
          v20[0] = &v17;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v20);
LABEL_18:
          if ( v19 )
            SysFreeString(v19);
          CTContainer_PolicyLocalMem::DestroyMem(v7);
          if ( bstrString )
            SysFreeString(bstrString);
          if ( v15 )
            SysFreeString(v15);
          goto LABEL_24;
        }
      }
      v12 = v23;
      v13 = v15;
      if ( v15 )
      {
        LOBYTE(v17) = 0;
        HIDWORD(v17) = GetLastError();
        SysFreeString(v13);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v17);
      }
      v15 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v12 + 104LL))(v12, &v15) >= 0 )
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
          (__int64)this - 32,
          (__int64)v15,
          v21);
      goto LABEL_18;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_25:
  if ( v4 >= 0 )
    RoUninitialize(v3, v2);
}
