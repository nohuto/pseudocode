/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800C2490
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1F70 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x1800B984C (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd547a9721d461e74dd7dfb6ec32c90c_____lambda_cd547a9721d461e74dd7dfb6ec32c90c___ @ 0x1800B9B70 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd547a9721d46.c)
 *     _lambda_7c311ff2227e30a086b302babc2c1d57_::operator() @ 0x1800BBFE4 (_lambda_7c311ff2227e30a086b302babc2c1d57_--operator().c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18020894C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall HostedApplicationExperienceManager::_RecoverViews(
        RTL_SRWLOCK *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int i; // edi
  __int64 v8; // rbx
  int v9; // eax
  __int64 *Ptr; // r14
  __int64 v11; // rbx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 j; // rax
  __int64 *v18; // rax
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  struct Windows::Internal::IComPoolTask **v22; // rax
  struct Windows::Internal::IComPoolTask *v23; // rbx
  __int64 v24; // rcx
  DWORD CurrentThreadId; // eax
  __int64 *v26; // rcx
  __int64 *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-28h] BYREF
  __int64 v30[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int v32; // [rsp+90h] [rbp+38h] BYREF
  __int64 **v33; // [rsp+98h] [rbp+40h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+48h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp+50h] BYREF

  v30[2] = -2LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v4 = (*(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         this[25].Ptr,
         &v34);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1260LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_40;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v32);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1265LL;
    goto LABEL_5;
  }
  for ( i = 0; i < v32; ++i )
  {
    v33 = 0LL;
    v8 = v34;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 ***))(*(_QWORD *)v8 + 32LL))(
           v8,
           i,
           &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
           &v33);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1269LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
      goto LABEL_40;
    }
    v30[0] = (__int64)&v33;
    v30[1] = (__int64)this;
    lambda_7c311ff2227e30a086b302babc2c1d57_::operator()((__int64)v30);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
  }
  AcquireSRWLockShared(this + 31);
  v30[0] = (__int64)&this[31];
  Ptr = (__int64 *)this[32].Ptr;
  v11 = *Ptr;
  while ( (__int64 *)v11 != Ptr )
  {
    v33 = 0LL;
    if ( *(_QWORD *)(v11 + 40) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 ***))(v11 + 40))(
              *(_QWORD *)(v11 + 40),
              &GUID_b00db291_7520_4f62_9b19_980b607c4ea0,
              &v33);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 1325LL;
LABEL_17:
        wil::details::in1diag3::_Log_Hr(
          v13,
          v14,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_18;
      }
      v12 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v33)[3])(v33, *(unsigned int *)(v11 + 32));
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 1327LL;
        goto LABEL_17;
      }
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    if ( !*(_BYTE *)(v11 + 25) )
    {
      v16 = *(_QWORD *)(v11 + 16);
      if ( *(_BYTE *)(v16 + 25) )
      {
        for ( j = *(_QWORD *)(v11 + 8); !*(_BYTE *)(j + 25) && v11 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v11 = j;
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
              v16,
              v15);
      }
      v11 = j;
    }
  }
  if ( this != (RTL_SRWLOCK *)-248LL )
    ReleaseSRWLockShared(this + 31);
  v35 = 0LL;
  v33 = &v35;
  v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v33);
  v19 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>((__int64)this, v18);
  v5 = v19;
  if ( v19 < 0 )
  {
    v20 = (unsigned int)v19;
    v21 = 1338LL;
    goto LABEL_36;
  }
  v33 = (__int64 **)v35;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v33);
  v22 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd547a9721d461e74dd7dfb6ec32c90c_____lambda_cd547a9721d461e74dd7dfb6ec32c90c___(
                                                     &v29,
                                                     &v33);
  v23 = *v22;
  v30[0] = (__int64)*v22;
  *v22 = 0LL;
  v24 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0x4E20u, v23, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v30);
  v26 = (__int64 *)v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
  }
  if ( v5 >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v20 = (unsigned int)v5;
    v21 = 1349LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v20);
  }
  v27 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
  }
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return (unsigned int)v5;
}
