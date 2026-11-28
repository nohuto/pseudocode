/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180079B5C
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180079960 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800461F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48_____lambda_4d7e6fb7121a4f79871340db7f1bac48___ @ 0x180052060 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d7e6fb7121a4.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x180079D00 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator() @ 0x180135174 (_lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_--operator().c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18013A570 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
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
  __int64 v23; // rcx
  __int64 j; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int v29; // [rsp+90h] [rbp+38h] BYREF
  __int64 **v30; // [rsp+98h] [rbp+40h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+48h] BYREF
  __int64 *v32; // [rsp+A8h] [rbp+50h] BYREF

  v27[2] = -2LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
  v4 = (*(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         this[25].Ptr,
         &v31);
  v5 = v4;
  if ( v4 < 0 )
  {
    v17 = 1272LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 24LL))(v31, &v29);
  v5 = v4;
  if ( v4 < 0 )
  {
    v17 = 1277LL;
    goto LABEL_19;
  }
  for ( i = 0; i < v29; ++i )
  {
    v30 = 0LL;
    v18 = v31;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 ***))(*(_QWORD *)v18 + 32LL))(
            v18,
            i,
            &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
            &v30);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x501,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
      goto LABEL_16;
    }
    v27[0] = (__int64)&v30;
    v27[1] = (__int64)this;
    lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator()(v27);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
  }
  AcquireSRWLockShared(this + 31);
  v27[0] = (__int64)&this[31];
  Ptr = (__int64 *)this[32].Ptr;
  v8 = *Ptr;
  while ( (__int64 *)v8 != Ptr )
  {
    v30 = 0LL;
    if ( *(_QWORD *)(v8 + 40) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 ***))(v8 + 40))(
              *(_QWORD *)(v8 + 40),
              &GUID_b00db291_7520_4f62_9b19_980b607c4ea0,
              &v30);
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 1337LL;
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v21,
          (void *)v22,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_30;
      }
      v20 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v30)[3])(v30, *(unsigned int *)(v8 + 32));
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 1339LL;
        goto LABEL_29;
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    if ( !*(_BYTE *)(v8 + 25) )
    {
      v23 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v23 + 25) )
      {
        for ( j = *(_QWORD *)(v8 + 8); !*(_BYTE *)(j + 25) && v8 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v8 = j;
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(v23);
      }
      v8 = j;
    }
  }
  if ( this != (RTL_SRWLOCK *)-248LL )
    ReleaseSRWLockShared(this + 31);
  v32 = 0LL;
  v30 = &v32;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v30);
  v10 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(this, v9);
  v5 = v10;
  if ( v10 < 0 )
  {
    v25 = (unsigned int)v10;
    v26 = 1350LL;
  }
  else
  {
    v30 = (__int64 **)v32;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
    v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48_____lambda_4d7e6fb7121a4f79871340db7f1bac48___(
            v27,
            &v30);
    v13 = *v11;
    *v11 = 0LL;
    v14 = v27[0];
    if ( v27[0] )
    {
      v27[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        v14,
        v12);
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_15;
    }
    v25 = (unsigned int)v5;
    v26 = 1361LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v25);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
  return (unsigned int)v5;
}
