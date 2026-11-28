/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x18049E6B0 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800368B8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180047B54 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x180048BF8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180069D1C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18008D700 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198C7C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A2DC0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsLUAEnabled @ 0x1801F6914 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180365F88 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180496CF4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497370 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x18049BD90 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x18049C008 (--1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x18049C818 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18049D4EC (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x18049EDE8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x18049EF38 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804A03B4 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x1804A04B4 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804A23E8 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804A24AC (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1804A26FC (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1804A2788 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1804A2810 (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A310C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1804A3418 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804A3DBC (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1804A3F80 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804A40B0 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  int v6; // r13d
  struct INewItemAdvisor *Advisor; // rax
  void *v8; // rcx
  struct INewItemAdvisor *v9; // r15
  DWORD v10; // eax
  const char *v11; // r9
  wil::details *v12; // rbx
  void *v13; // rdx
  RTL_SRWLOCK *Instance; // rax
  int v15; // ebx
  int NewMenuEntries; // eax
  __int64 v18; // r8
  int v19; // r12d
  BOOL v20; // r15d
  int i; // r12d
  CNewMenu *v22; // rcx
  HKEY v23; // rbx
  CNewMenu *v24; // rcx
  int CmdID; // eax
  int v26; // eax
  void *v27; // rdx
  signed int v28; // ebx
  int v29; // [rsp+30h] [rbp-D0h]
  wil::details *v30; // [rsp+38h] [rbp-C8h] BYREF
  int ClientFlags; // [rsp+40h] [rbp-C0h]
  struct INewItemAdvisor *v32; // [rsp+48h] [rbp-B8h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  MENUITEMINFOW mi; // [rsp+60h] [rbp-A0h] BYREF
  void *v36; // [rsp+B0h] [rbp-50h] BYREF
  void *v37; // [rsp+B8h] [rbp-48h]
  RTL_SRWLOCK v38; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v39[2]; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  MENUINFO v42; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v43[40]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR NewItem[8]; // [rsp+250h] [rbp+150h] BYREF
  int v45; // [rsp+260h] [rbp+160h]
  WCHAR pszStr1[258]; // [rsp+8FCh] [rbp+7FCh] BYREF
  WCHAR Buffer[32]; // [rsp+B00h] [rbp+A00h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B88h] [rbp+A88h]

  v4 = 0;
  if ( !*((_QWORD *)this + 11) )
  {
    v5 = g_pfn_DPA_Create(4);
    *((_QWORD *)this + 11) = v5;
    if ( v5 )
    {
      v29 = 0;
      v6 = 0;
      v4 = 1;
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v43,
        (__int64)"ShellNewContextMenuCreate");
      v43[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)v43);
      DeleteMenu(a2, 0, 0x400u);
      pv = CNewMenu::_GetTypeInfoFromAssoc(this);
      ClientFlags = CNewMenu::_GetClientFlags(this);
      Advisor = CNewMenu::_GetAdvisor(this);
      v8 = (void *)*((_QWORD *)this + 19);
      v32 = Advisor;
      v9 = Advisor;
      v10 = WaitForSingleObjectEx(v8, 0xFFFFFFFF, 0);
      if ( v10 == 258 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          2224LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
      }
      else
      {
        if ( v10 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            2512LL,
            (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v11);
          __debugbreak();
        }
        wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
          (HANDLE *)this + 20,
          &v30);
        v12 = v30;
        if ( v30 )
        {
          SHRegAllocData(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            L"Classes",
            0x10000020u,
            (void **)this + 14);
          wil::details::ReleaseMutex(v12, v13);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2211LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)0x800705B4LL);
        }
      }
      v38.Ptr = 0LL;
      *(_QWORD *)v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      Instance = (RTL_SRWLOCK *)StateRepoNewMenuCache::GetInstance();
      if ( !Instance )
      {
        v15 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)0x8007000ELL);
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B5,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v15);
        CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v38);
        FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v43);
        return (unsigned int)v15;
      }
      NewMenuEntries = StateRepoNewMenuCache::GetNewMenuEntries(Instance, &v38);
      v15 = NewMenuEntries;
      if ( NewMenuEntries >= 0 )
        v15 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B0,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)NewMenuEntries);
      if ( v15 < 0 )
        goto LABEL_16;
      v18 = *((_QWORD *)this + 14);
      v19 = v39[0];
      v30 = *(wil::details **)v39;
      if ( v18 || *(_QWORD *)v39 )
      {
        v20 = 1;
        NewMenuExtIterator::NewMenuExtIterator(&v36, (__int64)&v38, v18);
        for ( i = 0; i < 61; ++i )
        {
          if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)&v36) )
            break;
          memset_0(NewItem, 0, 0x8B0uLL);
          hKey = 0LL;
          if ( NewMenuExtIterator::Current((char ***)&v36, (struct NEWOBJECTINFO *)NewItem, &hKey) )
          {
            if ( !v6 )
            {
              v6 = 1;
              v20 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
            }
            v23 = hKey;
            if ( v20 || CNewMenu::_IsExtensionAllowedForNoAccess(v22, pszStr1) )
            {
              if ( v23 )
              {
                _GetNewObjectInfoForKey(v23, (struct NEWOBJECTINFO *)NewItem);
                ++v29;
              }
              if ( !v20
                && (unsigned int)IsLUAEnabled()
                && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((LPCITEMIDLIST *)this, pszStr1) )
              {
                v45 |= 0x40u;
              }
              if ( CNewMenu::_IsSupported(
                     this,
                     (const struct NEWOBJECTINFO *)NewItem,
                     (const unsigned __int16 *)pv,
                     ClientFlags,
                     v32) )
              {
                CmdID = CNewMenu::_GetCmdID(v24, i, NewItem);
                CNewMenu::_InsertNewMenuItem(
                  this,
                  v23,
                  a2,
                  *((_DWORD *)this + 16) + CmdID,
                  (const struct NEWOBJECTINFO *)NewItem);
              }
            }
            RegCloseKey(v23);
          }
          NewMenuExtIterator::Next((__int64 **)&v36);
        }
        if ( v37 )
          operator delete(v37);
        if ( v36 )
          operator delete(v36);
        v6 = v29;
        v19 = (int)v30;
        v9 = v32;
      }
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(g_hinst, 0x3065u, Buffer, 32);
        memset_0(&mi, 0, sizeof(mi));
        v26 = *((_DWORD *)this + 16);
        mi.fType = 0;
        mi.wID = v26 + 3;
        mi.cbSize = 80;
        mi.dwTypeData = Buffer;
        mi.fMask = 67;
        mi.fState = 3;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      v42.cbSize = 40;
      v42.fMask = 16;
      v42.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v42);
      if ( *((int *)this + 24) > 0 )
      {
        v28 = *((_DWORD *)this + 24);
        if ( v28 < GetMenuItemCount(a2) )
          InsertMenuW(a2, v28, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      LOBYTE(v27) = 1;
      CNewMenu::ConsolidateMenuItems((wil::details **)this, v27);
      CoTaskMemFree(pv);
      if ( v9 )
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v9 + 16LL))(v9);
      FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        (FileExplorerTelemetry::ShellNewContextMenuCreate *)v43,
        v19,
        v6);
      FreeNewMenuEntries(&v38);
      CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v38);
      FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v43);
    }
  }
  return v4;
}
