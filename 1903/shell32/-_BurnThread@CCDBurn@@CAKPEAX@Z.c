/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AEB50
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800CA7D8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CAC10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A8FC0 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A9064 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801AA98C (-Destroy@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1801AB5C0 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ACFA8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801AD300 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AD468 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801AE88C (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801AF51C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801AFC1C (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801B2F58 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1801B7AC8 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801B7D74 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801B7DC0 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801B7E3C (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801B9040 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z @ 0x1801B990C (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801B9BB4 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_BurnThread(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int Space; // edi
  unsigned __int64 v5; // rdx
  struct IDiscMaster2 *v6; // rbx
  OLECHAR *v7; // rbx
  int v8; // r8d
  HWND v9; // rcx
  HWND Parent; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  HWND v14; // rax
  HWND v15; // rax
  struct IDiscRecorder2 *v16; // [rsp+30h] [rbp-D0h] BYREF
  struct IFileSystemImage *v17; // [rsp+38h] [rbp-C8h] BYREF
  struct IDiscFormat2Data *ppv; // [rsp+40h] [rbp-C0h] BYREF
  struct IDiscMaster2 *v19; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-B0h] BYREF
  void **v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+80h] [rbp-80h]
  _BYTE v24[248]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v25[16]; // [rsp+190h] [rbp+90h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v21);
  v21 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)&v21);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_CDBurn_BurnThread_Start, v3);
  CCDBurn::_SetStatus((CCDBurn *)a1, 0x3118u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)a1, 0);
  CCDBurn::_SetProgress((CCDBurn *)a1, 0);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)a1);
  if ( Space >= 0 )
  {
    Space = CCDBurn::GetSpace((CCDBurn *)(a1 + 80), (unsigned __int64 *)&v16, (unsigned __int64 *)&v19);
    if ( Space >= 0 )
    {
      v5 = *((_QWORD *)a1 + 92);
      Space = 0;
      v6 = v19;
      if ( v5 > (unsigned __int64)v19 )
        Space = CCDBurn::_SetDiscFullError((CCDBurn *)a1, v5, (unsigned __int64)v19);
      if ( Space >= 0 )
      {
        Space = CCDBurn::_WarnIfFinalSessionOnBlankDisc((CCDBurn *)a1, (unsigned __int64)v6);
        if ( Space >= 0 )
        {
          v19 = 0LL;
          v16 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)&v19);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v19, (const unsigned __int16 *)a1 + 66, &v16);
            if ( Space >= 0 )
            {
              ppv = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        (LPVOID *)&ppv);
              if ( Space >= 0 )
              {
                Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, struct IDiscRecorder2 *))ppv->lpVtbl->put_Recorder)(
                          ppv,
                          v16);
                if ( Space >= 0 )
                {
                  v7 = SysAllocString(L"Windows");
                  Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, OLECHAR *))ppv->lpVtbl->put_ClientName)(
                            ppv,
                            v7);
                  SysFreeString(v7);
                  if ( Space >= 0 )
                  {
                    Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _BYTE *))ppv->lpVtbl->get_FreeSectorsOnMedia)(
                              ppv,
                              v20);
                    if ( Space >= 0 )
                    {
                      v17 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage((CCDBurn *)a1, ppv, v8, &v17);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)a1);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)a1, v17, (IUnknown *)ppv);
                      }
                      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
                    }
                  }
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_23;
  if ( Space == -2147023673 )
  {
    v9 = (HWND)*((_QWORD *)a1 + 87);
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(v9);
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    Space = 1;
    goto LABEL_24;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
        (unsigned int)Space);
    }
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", Space);
  v14 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v14, 0x470u, 0LL, 2LL);
  v15 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v15, 0x471u, 1uLL, 0LL);
LABEL_24:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v21,
    Space);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v11, &ShellTask_CDBurn_BurnThread_Stop, v12);
  v21 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>((__int64)v24);
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  return 0LL;
}
