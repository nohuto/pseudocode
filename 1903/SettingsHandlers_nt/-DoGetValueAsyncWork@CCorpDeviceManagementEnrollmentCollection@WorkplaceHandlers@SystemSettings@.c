/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180182EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006939C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800693CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801819AC (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180181F6C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801840AC (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x1801878EC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // esi
  __int64 DatabaseManagerInstance; // rbx
  __int64 v6; // rbx
  void *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  OLECHAR **v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r14
  OLECHAR **v13; // rax
  int CurrentUserSid; // eax
  unsigned __int16 *v15; // rax
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // rbx
  __int64 v19; // r14
  OLECHAR **v20; // rax
  OLECHAR *v21; // [rsp+20h] [rbp-40h] BYREF
  OLECHAR *v22; // [rsp+28h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v25; // [rsp+40h] [rbp-20h] BYREF
  OLECHAR *v26; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+98h] [rbp+38h] BYREF
  int v29; // [rsp+A0h] [rbp+40h]
  __int64 *v30; // [rsp+A8h] [rbp+48h] BYREF

  v27[1] = -2LL;
  v4 = RoInitialize(1LL);
  v29 = v4;
  if ( v4 < 0 )
    goto LABEL_18;
  v23 = 0LL;
  v30 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         4202593LL,
         &v23) >= 0 )
  {
    v6 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v6 + 24LL))(v6, &v30) )
    {
      v22 = 0LL;
      v21 = 0LL;
      v7 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v8 = (__int64)v30;
      v9 = *v30;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v26);
      if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v9 + 32))(v8, v10) < 0
        || (*(int (__fastcall **)(__int64 *, unsigned int *))(*v30 + 48))(v30, &v28) < 0 )
      {
        goto LABEL_16;
      }
      if ( v28 != 6 )
      {
        v11 = (__int64)v30;
        v12 = *v30;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v21);
        if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v12 + 112))(v11, v13) < 0 )
          goto LABEL_16;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v25);
        v7 = v25;
        if ( CurrentUserSid < 0 )
          goto LABEL_16;
        v15 = v25;
        do
        {
          v16 = *(unsigned __int16 *)((char *)v15 + (char *)v21 - (char *)v25);
          v17 = *v15 - v16;
          if ( v17 )
            break;
          ++v15;
        }
        while ( v16 );
        if ( v17 )
        {
          v24 = 5LL;
          v27[0] = &v24;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v27);
LABEL_16:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
          CTContainer_PolicyLocalMem::DestroyMem(v7);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
          goto LABEL_17;
        }
      }
      v18 = (__int64)v30;
      v19 = *v30;
      v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v22);
      if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v19 + 104))(v18, v20) >= 0 )
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
          (__int64)this - 32,
          (__int64)v22,
          v28);
      goto LABEL_16;
    }
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_18:
  if ( v4 >= 0 )
    RoUninitialize(v3, v2);
}
