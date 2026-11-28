/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180069890
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800696A0 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd547a9721d461e74dd7dfb6ec32c90c_____lambda_cd547a9721d461e74dd7dfb6ec32c90c___ @ 0x180069A34 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd547a9721d46.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x180069AC4 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_7c311ff2227e30a086b302babc2c1d57_::operator() @ 0x180111CBC (_lambda_7c311ff2227e30a086b302babc2c1d57_--operator().c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180117DE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$vector@V-$unique_any_t@V-$unique_storage.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall HostedApplicationExperienceManager::_RecoverViews(
        RTL_SRWLOCK *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  int v4; // eax
  int v5; // edi
  unsigned int i; // esi
  __int64 *Ptr; // rsi
  __int64 v8; // rbx
  __int64 *v9; // rax
  int v10; // eax
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 j; // rax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  _QWORD v28[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int v30; // [rsp+90h] [rbp+38h] BYREF
  __int64 **v31; // [rsp+98h] [rbp+40h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+48h] BYREF
  __int64 *v33; // [rsp+A8h] [rbp+50h] BYREF

  v28[2] = -2LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v32);
  v4 = (*(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         this[25].Ptr,
         &v32);
  v5 = v4;
  if ( v4 < 0 )
  {
    v17 = 1260LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v30);
  v5 = v4;
  if ( v4 < 0 )
  {
    v17 = 1265LL;
    goto LABEL_19;
  }
  for ( i = 0; i < v30; ++i )
  {
    v31 = 0LL;
    v18 = v32;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 ***))(*(_QWORD *)v18 + 32LL))(
            v18,
            i,
            &GUID_d6ecd9bf_13b0_4264_955c_6e96d28a37ae,
            &v31);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F5,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
      goto LABEL_16;
    }
    v28[0] = &v31;
    v28[1] = this;
    lambda_7c311ff2227e30a086b302babc2c1d57_::operator()(v28);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
  }
  AcquireSRWLockShared(this + 31);
  v28[0] = this + 31;
  Ptr = (__int64 *)this[32].Ptr;
  v8 = *Ptr;
  while ( (__int64 *)v8 != Ptr )
  {
    v31 = 0LL;
    if ( *(_QWORD *)(v8 + 40) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 ***))(v8 + 40))(
              *(_QWORD *)(v8 + 40),
              &GUID_b00db291_7520_4f62_9b19_980b607c4ea0,
              &v31);
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 1325LL;
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v21,
          (void *)v22,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_30;
      }
      v20 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v31)[3])(v31, *(unsigned int *)(v8 + 32));
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 1327LL;
        goto LABEL_29;
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( !*(_BYTE *)(v8 + 25) )
    {
      v24 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v24 + 25) )
      {
        for ( j = *(_QWORD *)(v8 + 8); !*(_BYTE *)(j + 25) && v8 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v8 = j;
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>>::_Min(
              v24,
              v23);
      }
      v8 = j;
    }
  }
  if ( this != (RTL_SRWLOCK *)-248LL )
    ReleaseSRWLockShared(this + 31);
  v33 = 0LL;
  v31 = &v33;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v31);
  v10 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(this, v9);
  v5 = v10;
  if ( v10 < 0 )
  {
    v26 = (unsigned int)v10;
    v27 = 1338LL;
  }
  else
  {
    v31 = (__int64 **)v33;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
    v11 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd547a9721d461e74dd7dfb6ec32c90c_____lambda_cd547a9721d461e74dd7dfb6ec32c90c___(
                       v28,
                       &v31);
    v13 = *v11;
    *v11 = 0LL;
    v14 = v28[0];
    if ( v28[0] )
    {
      v28[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        v14,
        v12);
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_15;
    }
    v26 = (unsigned int)v5;
    v27 = 1349LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v26);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v32);
  return (unsigned int)v5;
}
