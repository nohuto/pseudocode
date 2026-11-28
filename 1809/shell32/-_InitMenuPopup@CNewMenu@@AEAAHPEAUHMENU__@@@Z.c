/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A18D8
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x18049BAE0 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180060294 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800AEF78 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800BF894 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801983DC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A188C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     IsLUAEnabled @ 0x1801F3B14 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180360858 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180360900 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180361074 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     _lambda_f8519c13c317982bc2eb7d120f58c10c_::operator() @ 0x1804996E8 (_lambda_f8519c13c317982bc2eb7d120f58c10c_--operator().c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180499D64 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x18049DAFC (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x18049DBD4 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804A0570 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804A0634 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1804A0884 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1804A0910 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1804A0998 (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1260 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1804A156C (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A161C (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804A1F44 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1804A2108 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804A2238 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  unsigned int v6; // ebx
  int v7; // r12d
  struct INewItemAdvisor *Advisor; // rax
  void *v9; // rcx
  struct INewItemAdvisor *v10; // r15
  DWORD v11; // eax
  const char *v12; // r9
  wil::details *v13; // rbx
  void *v14; // rdx
  const WCHAR *v15; // rax
  BOOL v16; // r15d
  int v17; // r12d
  const WCHAR *v18; // rcx
  int v19; // eax
  CNewMenu *v20; // rcx
  HKEY v21; // rbx
  CNewMenu *v22; // rcx
  int CmdID; // eax
  __int64 v24; // rcx
  int v25; // eax
  signed int v26; // ebx
  unsigned int v28; // [rsp+30h] [rbp-D0h]
  int v29; // [rsp+34h] [rbp-CCh]
  int v30; // [rsp+38h] [rbp-C8h]
  int ClientFlags; // [rsp+3Ch] [rbp-C4h]
  HKEY v32; // [rsp+40h] [rbp-C0h] BYREF
  struct INewItemAdvisor *v33; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h]
  wil::details *v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h]
  _QWORD v38[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v39[2]; // [rsp+88h] [rbp-78h] BYREF
  const char *v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  __int16 v42; // [rsp+A0h] [rbp-60h]
  MENUITEMINFOW mi; // [rsp+B0h] [rbp-50h] BYREF
  LPCWSTR v44[2]; // [rsp+100h] [rbp+0h] BYREF
  int v45; // [rsp+110h] [rbp+10h]
  LPCWSTR v46; // [rsp+118h] [rbp+18h]
  char v47; // [rsp+7C0h] [rbp+6C0h] BYREF
  LPCWSTR lpSubKey; // [rsp+7C8h] [rbp+6C8h] BYREF
  MENUINFO v49; // [rsp+7D0h] [rbp+6D0h] BYREF
  _QWORD v50[40]; // [rsp+800h] [rbp+700h] BYREF
  WCHAR Buffer[32]; // [rsp+940h] [rbp+840h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C8h] [rbp+8C8h]

  v4 = 0;
  if ( !*((_QWORD *)this + 11) )
  {
    v5 = g_pfn_DPA_Create(4);
    *((_QWORD *)this + 11) = v5;
    if ( v5 )
    {
      v6 = 0;
      v29 = 0;
      v28 = 0;
      v7 = 0;
      v4 = 1;
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v50,
        (__int64)"ShellNewContextMenuCreate");
      v50[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)v50);
      DeleteMenu(a2, 0, 0x400u);
      pv = CNewMenu::_GetTypeInfoFromAssoc(this);
      ClientFlags = CNewMenu::_GetClientFlags(this);
      Advisor = CNewMenu::_GetAdvisor(this);
      v9 = (void *)*((_QWORD *)this + 19);
      v33 = Advisor;
      v10 = Advisor;
      v11 = WaitForSingleObjectEx(v9, 0xFFFFFFFF, 0);
      if ( v11 == 258 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          2546LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
      }
      else
      {
        if ( v11 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            2567LL,
            (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
            v12);
          __debugbreak();
        }
        wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
          (HANDLE *)this + 20,
          &v35);
        v13 = v35;
        if ( v35 )
        {
          SHRegAllocData(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            L"Classes",
            0x10000020u,
            (void **)this + 14);
          wil::details::ReleaseMutex(v13, v14);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9E5,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)0x800705B4LL);
        }
        v6 = 0;
      }
      v15 = (const WCHAR *)*((_QWORD *)this + 14);
      if ( v15 )
      {
        v16 = 1;
        v30 = 0;
        lpSubKey = (LPCWSTR)*((_QWORD *)this + 14);
        v17 = 0;
        v18 = v15;
        while ( 1 )
        {
          if ( !*v15 )
          {
LABEL_39:
            v10 = v33;
            v7 = v29;
            break;
          }
          if ( !StrChrW(v18, 0x5Cu) )
          {
            v47 = 0;
            memset_0(v44, 0, 0x6B8uLL);
            v38[0] = &lpSubKey;
            v38[1] = v44;
            v38[2] = &v47;
            v41 = 0LL;
            *(_QWORD *)v39 = retaddr;
            v42 = 2570;
            v40 = "shell\\shell32\\unicpp\\newmenu.cpp";
            wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v36);
            v19 = lambda_f8519c13c317982bc2eb7d120f58c10c_::operator()(v38);
            if ( v19 < 0 )
              wil::details::ReportFeatureError(
                (wil::details *)(unsigned int)v19,
                (__int64)v36,
                (struct wil::ThreadErrorContext *)0x660FCB,
                (__int64)v39);
            v20 = *(CNewMenu **)v36;
            if ( *(_QWORD *)v36 )
              *(_DWORD *)(*(_QWORD *)v36 + 16LL) = v37;
            if ( v47 )
              v28 = v6 + 1;
            v32 = 0LL;
            v21 = 0LL;
            if ( v47 )
              goto LABEL_23;
            if ( (unsigned int)_HasShellNew(lpSubKey, &v32, (struct NEWOBJECTINFO *)v44) )
            {
              ++v29;
              v21 = v32;
              v47 = 1;
LABEL_23:
              if ( !v30 )
              {
                v30 = 1;
                v16 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
              }
              if ( v16 || CNewMenu::_IsExtensionAllowedForNoAccess(v20, lpSubKey) )
              {
                if ( v21 )
                  _GetNewObjectInfoForKey(v21, (struct NEWOBJECTINFO *)v44);
                v46 = lpSubKey;
                if ( !v16
                  && (unsigned int)IsLUAEnabled()
                  && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((LPCITEMIDLIST *)this, lpSubKey) )
                {
                  v45 |= 0x40u;
                }
                if ( CNewMenu::_IsSupported(
                       this,
                       (const struct NEWOBJECTINFO *)v44,
                       (const unsigned __int16 *)pv,
                       ClientFlags,
                       v33) )
                {
                  CmdID = CNewMenu::_GetCmdID(v22, v17, v44);
                  CNewMenu::_InsertNewMenuItem(
                    this,
                    v21,
                    a2,
                    *((_DWORD *)this + 16) + CmdID,
                    (const struct NEWOBJECTINFO *)v44);
                }
              }
              RegCloseKey(v21);
              goto LABEL_36;
            }
            v47 = 0;
          }
LABEL_36:
          ++v17;
          v24 = -1LL;
          do
            ++v24;
          while ( lpSubKey[v24] );
          v6 = v28;
          v15 = &lpSubKey[v24 + 1];
          lpSubKey = v15;
          v18 = v15;
          if ( v17 >= 61 )
            goto LABEL_39;
        }
      }
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(g_hinst, 0x3065u, Buffer, 32);
        memset_0(&mi, 0, sizeof(mi));
        v25 = *((_DWORD *)this + 16);
        mi.cbSize = 80;
        mi.wID = v25 + 3;
        *(_QWORD *)&mi.fMask = 67LL;
        mi.dwTypeData = Buffer;
        mi.fState = 3;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      v49.cbSize = 40;
      v49.fMask = 16;
      v49.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v49);
      if ( *((int *)this + 24) > 0 )
      {
        v26 = *((_DWORD *)this + 24);
        if ( v26 < GetMenuItemCount(a2) )
          InsertMenuW(a2, v26, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      CNewMenu::ConsolidateMenuItems((wil::details **)this, 1);
      CoTaskMemFree(pv);
      if ( v10 )
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v10 + 16LL))(v10);
      FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        (FileExplorerTelemetry::ShellNewContextMenuCreate *)v50,
        v28,
        v7);
      v50[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v50);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v50);
    }
  }
  return v4;
}
