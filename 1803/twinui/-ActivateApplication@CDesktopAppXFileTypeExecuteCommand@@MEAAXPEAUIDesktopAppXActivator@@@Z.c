/*
 * XREFs of ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D44E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000EB4C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000EBF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@Execute@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x18000EE5C (-StartActivityWithCorrelationVector@Execute@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18000EF4C (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1800109AC (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18001977C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$ActivateTarget@PEBGAEAY0N@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0N@$$CBG0@Z @ 0x1800D28CC (--$ActivateTarget@PEBGAEAY0N@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0N@$$C.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800D3A2C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800D3A64 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800D3A64.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x1800D3A90 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800D3A90.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x1800D3ADC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800D3ADC.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDDEExecHelper@Storage@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDDEExecHelper@Storage@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D3B88 (--$ActivateInstance@V-$ComPtr@UIDDEExecHelper@Storage@Internal@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800D4210 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1800D5560 (-GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1800D65F4 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1800D6774 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 *     ?TryDDEExecSecondTime@DesktopAppXExecuteCommandBase@@MEAA?AW4DDEContinuationState@Storage@Internal@Windows@@W42345@PEAUIDDEExecHelper@345@@Z @ 0x1800D6C00 (-TryDDEExecSecondTime@DesktopAppXExecuteCommandBase@@MEAA-AW4DDEContinuationState@Storage@Intern.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800D6F0C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1800F4200 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801ACDD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=30
void __fastcall CDesktopAppXFileTypeExecuteCommand::ActivateApplication(
        CDesktopAppXFileTypeExecuteCommand *this,
        struct IDesktopAppXActivator *a2)
{
  const char *v4; // rbx
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // eax
  struct IShellItemArray *v11; // rbx
  int v12; // eax
  __int64 FileItemStringFromShellItem; // rax
  struct IShellItemArray *v14; // rbx
  int v15; // eax
  void *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  struct IShellItemArray *v19; // rbx
  int v20; // eax
  void *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  void **v25; // r8
  void **v26; // rax
  __int64 v27; // rax
  void **v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  void *p_hstringHeader; // r8
  int v33; // r14d
  __int64 v34; // r8
  void **v35; // rdi
  PCWSTR v36; // rbx
  PCWSTR v37; // rax
  int v38; // eax
  unsigned int v39; // r14d
  struct IShellItemArray *v40; // rbx
  int v41; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  void **v44; // r8
  __int64 v45; // rax
  void **v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  void **v49; // r8
  int Time; // r15d
  __int64 v51; // r8
  void **v52; // rdi
  PCWSTR v53; // rbx
  PCWSTR v54; // rax
  int v55; // eax
  __int64 v56; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v58; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR v59; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v64[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v65; // [rsp+98h] [rbp-70h]
  void *v66[3]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v67; // [rsp+B8h] [rbp-50h]
  void *v68[4]; // [rsp+C0h] [rbp-48h] BYREF
  void *v69[4]; // [rsp+E0h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v71; // [rsp+118h] [rbp+10h]
  void *v72[5]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v73[40]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  pv[1] = (LPVOID)-2LL;
  TelemetryCorrelationVectorServiceProvider::Increment(pv, *((IUnknown **)this + 4));
  v4 = (const char *)pv[0];
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v73,
    (__int64)"Execute");
  v73[0] = &LauncherDesktopProvider::Execute::`vftable';
  LauncherDesktopProvider::Execute::StartActivityWithCorrelationVector((LauncherDesktopProvider::Execute *)v73, v4);
  LaunchExecuteCommandBase::GetCallerPackageFamilyName((__int64)this, &string);
  v58 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  if ( !LaunchExecuteCommandBase::TryCreateViewItemsArray(this, &v58) )
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v58, (__int64 *)this + 19);
  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64 *))v58->lpVtbl->GetCount)(v58, &v56);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      343LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = v56;
  if ( (_DWORD)v56 )
  {
    v7 = *((_DWORD *)this + 58);
    if ( !v7 )
      v6 = 1;
    LODWORD(v56) = v6;
    v8 = 2;
    if ( v7 == 2 )
    {
      if ( v6 <= 0x64 )
        goto LABEL_15;
      v6 = 100;
      LODWORD(v56) = 100;
    }
    if ( v7 == 1 )
    {
      if ( v6 > 0xF )
        v6 = 15;
      LODWORD(v56) = v6;
    }
LABEL_15:
    v61 = 0LL;
    v71 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.DDEExecHelper",
      0x27u,
      0x26u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Storage::IDDEExecHelper>>(
           v71,
           &v61);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        366LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v9);
    v71 = 0LL;
    v10 = *((_DWORD *)this + 58);
    if ( v10 <= 1 )
    {
      v39 = 0;
      if ( (_DWORD)v56 )
      {
        while ( 1 )
        {
          v57 = 0LL;
          v40 = v58;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
          v41 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v40->lpVtbl->GetItemAt)(
                  v40,
                  v39,
                  &v57);
          v42 = retaddr;
          if ( v41 < 0 )
            goto LABEL_66;
          DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(retaddr, v64, v57);
          std::wstring::wstring(v66);
          v44 = v66;
          if ( *((_BYTE *)this + 208) )
          {
            if ( v67 >= 8 )
              v44 = (void **)v66[0];
            v45 = DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v69, v44, v57, 0LL);
            std::wstring::assign(v66, v45);
            v46 = v69;
          }
          else
          {
            v47 = std::operator+<unsigned short>((__int64)v68, v43, (__int64)v66);
            v48 = std::operator+<unsigned short>((__int64)v72, v47, (__int64)L"\"");
            std::wstring::assign(v66, v48);
            std::wstring::_Tidy(v72, 1, 0LL);
            v46 = v68;
          }
          std::wstring::_Tidy(v46, 1, 0LL);
          v49 = v64;
          if ( v65 >= 8 )
            v49 = (void **)v64[0];
          Time = DesktopAppXExecuteCommandBase::TryDDEExecFirstTime(this, v57, v49, v61);
          if ( Time >= 1 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 23), 0LL);
            v59 = WindowsGetStringRawBuffer(string, 0LL);
            LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[13],unsigned short const *>(
              (__int64)v73,
              &v59,
              v51,
              &StringRawBuffer);
            v52 = v66;
            if ( v67 >= 8 )
              v52 = (void **)v66[0];
            v53 = WindowsGetStringRawBuffer(*((HSTRING *)this + 24), 0LL);
            v54 = WindowsGetStringRawBuffer(*((HSTRING *)this + 23), 0LL);
            v55 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, void **, _QWORD))(*(_QWORD *)a2 + 24LL))(
                    a2,
                    v54,
                    v53,
                    v52,
                    0LL);
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                393LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
                (const char *)(unsigned int)v55);
LABEL_66:
              wil::details::in1diag3::Throw_Hr(
                v42,
                372LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
                (const char *)(unsigned int)v41);
              __debugbreak();
            }
            DesktopAppXExecuteCommandBase::TryDDEExecSecondTime(this, (unsigned int)Time, v61);
          }
          std::wstring::_Tidy(v66, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
          if ( ++v39 >= (unsigned int)v56 )
            goto LABEL_45;
        }
      }
      goto LABEL_45;
    }
    if ( v10 != 2 )
    {
LABEL_45:
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (LauncherDesktopProvider::Execute *)v73,
        0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_46;
    }
    v67 = 7LL;
    v66[2] = 0LL;
    LOWORD(v66[0]) = 0;
    v65 = 7LL;
    v64[2] = 0LL;
    LOWORD(v64[0]) = 0;
    v57 = 0LL;
    v11 = v58;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v11->lpVtbl->GetItemAt)(v11, 0LL, &v57);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        404LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
    FileItemStringFromShellItem = DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(retaddr, v68, v57);
    std::wstring::append(v66, FileItemStringFromShellItem, 0LL, -1LL);
    std::wstring::_Tidy(v68, 1, 0LL);
    if ( (unsigned int)v56 >= 2 )
    {
      StringRawBuffer = 0LL;
      v14 = v58;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      v15 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, LPCWSTR *))v14->lpVtbl->GetItemAt)(
              v14,
              1LL,
              &StringRawBuffer);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          410LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v15);
        __debugbreak();
      }
      v16 = (void *)DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(retaddr, v69, StringRawBuffer);
      v17 = std::operator+<unsigned short>((__int64)v72, L"\"", v16);
      v18 = std::operator+<unsigned short>((__int64)v68, v17, (__int64)L"\"");
      std::wstring::append(v64, v18, 0LL, -1LL);
      std::wstring::_Tidy(v68, 1, 0LL);
      std::wstring::_Tidy(v72, 1, 0LL);
      std::wstring::_Tidy(v69, 1, 0LL);
      if ( (unsigned int)v56 > 2 )
      {
        while ( 1 )
        {
          v59 = 0LL;
          v19 = v58;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
          v20 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, LPCWSTR *))v19->lpVtbl->GetItemAt)(
                  v19,
                  v8,
                  &v59);
          if ( v20 < 0 )
            break;
          v21 = (void *)DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(retaddr, v68, v59);
          v22 = std::operator+<unsigned short>((__int64)v72, L" \"", v21);
          v23 = std::operator+<unsigned short>((__int64)v69, v22, (__int64)L"\"");
          std::wstring::append(v64, v23, 0LL, -1LL);
          std::wstring::_Tidy(v69, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          std::wstring::_Tidy(v68, 1, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
          if ( ++v8 >= (unsigned int)v56 )
            goto LABEL_27;
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          416LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_35;
      }
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
    }
    std::wstring::wstring(&hstringHeader);
    v25 = v66;
    if ( *((_BYTE *)this + 208) )
    {
      v26 = v64;
      if ( v65 >= 8 )
        v26 = (void **)v64[0];
      if ( v67 >= 8 )
        v25 = (void **)v66[0];
      v27 = DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v69, v25, v57, v26);
      std::wstring::assign(v64, v27);
      v28 = v69;
      goto LABEL_36;
    }
LABEL_35:
    v29 = std::operator+<unsigned short>((__int64)v68, v24, (__int64)v25);
    v30 = std::operator+<unsigned short>((__int64)v72, v29, (__int64)L"\" ");
    v31 = std::operator+<unsigned short>((__int64)v69, v30, (__int64)v64);
    std::wstring::assign(v64, v31);
    std::wstring::_Tidy(v69, 1, 0LL);
    std::wstring::_Tidy(v72, 1, 0LL);
    v28 = v68;
LABEL_36:
    std::wstring::_Tidy(v28, 1, 0LL);
    p_hstringHeader = &hstringHeader;
    if ( v71 >= 8 )
      p_hstringHeader = hstringHeader.Reserved.Reserved1;
    v33 = DesktopAppXExecuteCommandBase::TryDDEExecFirstTime(this, v57, p_hstringHeader, v61);
    if ( v33 >= 1 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 23), 0LL);
      v59 = WindowsGetStringRawBuffer(string, 0LL);
      LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[13],unsigned short const *>(
        (__int64)v73,
        &v59,
        v34,
        &StringRawBuffer);
      v35 = v64;
      if ( v65 >= 8 )
        v35 = (void **)v64[0];
      v36 = WindowsGetStringRawBuffer(*((HSTRING *)this + 24), 0LL);
      v37 = WindowsGetStringRawBuffer(*((HSTRING *)this + 23), 0LL);
      v38 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, void **, _QWORD))(*(_QWORD *)a2 + 24LL))(
              a2,
              v37,
              v36,
              v35,
              0LL);
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          440LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v38);
        __debugbreak();
      }
      DesktopAppXExecuteCommandBase::TryDDEExecSecondTime(this, (unsigned int)v33, v61);
    }
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    std::wstring::_Tidy(v64, 1, 0LL);
    std::wstring::_Tidy(v66, 1, 0LL);
    goto LABEL_45;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  WindowsDeleteString(string);
  string = 0LL;
  LauncherDesktopProvider::Execute::~Execute((LauncherDesktopProvider::Execute *)v73);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
