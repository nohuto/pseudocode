/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180412EC0
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411C20 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18001E9F0 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180027920 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18002EAA4 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18002EAC8 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180034F90 (HDXA_LetHandlerProcessCommandEx.c)
 *     HDXA_Destroy @ 0x18003DF04 (HDXA_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801CE334 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     SHTrackPopupMenu @ 0x1801F93B4 (SHTrackPopupMenu.c)
 *     HDXA_FindByCommand @ 0x18020E030 (HDXA_FindByCommand.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z @ 0x1804116FC (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplor.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x18041378C (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 */

__int64 __fastcall CFSDropTarget::_DragDropMenu(
        CFSDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4,
        HMENU hMenu,
        unsigned int a6,
        unsigned int *a7)
{
  LONG x; // ebx
  unsigned int v10; // eax
  int v11; // edi
  unsigned int v12; // esi
  struct _DSA *v13; // rax
  struct _DSA *v14; // r13
  CFSDropTarget *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  GUID *v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  wchar_t *v24; // r8
  UINT MenuDefaultItem; // eax
  HWND v26; // rcx
  int v27; // eax
  unsigned int v28; // eax
  _DWORD *v29; // rcx
  int v31; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+40h] [rbp-C0h]
  struct _CMINVOKECOMMANDINFO Src; // [rsp+60h] [rbp-A0h] BYREF
  struct _POINTL v35; // [rsp+D0h] [rbp-30h] BYREF
  void **v36; // [rsp+E0h] [rbp-20h] BYREF
  int v37; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v38[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v39; // [rsp+18Ch] [rbp+8Ch]
  char v40; // [rsp+194h] [rbp+94h]
  HMENU v41; // [rsp+198h] [rbp+98h]
  unsigned int v42; // [rsp+1A0h] [rbp+A0h]
  __int64 v43; // [rsp+1A8h] [rbp+A8h] BYREF
  int v44; // [rsp+1B0h] [rbp+B0h]

  x = a3.x;
  v10 = 0;
  v35 = a3;
  v11 = -2147024882;
  v32 = 0;
  if ( !hMenu )
    goto LABEL_47;
  v12 = 0;
  v13 = g_pfn_DSA_Create(40, 4);
  v14 = v13;
  if ( v13 )
  {
    v11 = CFSDropTarget::_PopulateDragDropMenu((IUnknown **)this, hMenu, v13, 0);
    if ( v11 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v15, hMenu, a2);
      v11 = 1;
      if ( (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v26 = (HWND)*((_QWORD *)this + 6);
        v12 = MenuDefaultItem;
        if ( v26 )
          SetForegroundWindow(v26);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        v12 = SHTrackPopupMenu(hMenu, v16, x, v35.y, v31, *((HWND *)this + 6));
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v44 = -1;
        v41 = hMenu;
        v37 = 0;
        v36 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v39 = 0LL;
        v40 = 0;
        v38[0] = 0;
        v42 = v12;
        v43 = 0LL;
        if ( v12 - 4096 > 0x6FFF )
        {
          if ( v12 )
          {
            v20 = (GUID *)dword_180619BD0;
            while ( v12 != v20->Data1 )
            {
              v20 = (GUID *)((char *)v20 + 8);
              if ( v20 == &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a )
              {
                v21 = 0;
                goto LABEL_20;
              }
            }
            v21 = *(_DWORD *)&v20->Data2;
            v32 = v21;
LABEL_20:
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                if ( v23 == 2 )
                  v24 = L"pastelink";
                else
                  v24 = (wchar_t *)&pszStart;
              }
              else
              {
                v24 = L"moveto";
              }
            }
            else
            {
              v24 = (wchar_t *)L"copyto";
            }
            StringCchCopyW((char *)v38, 80LL, (char *)v24);
          }
        }
        else
        {
          v35 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
          if ( (int)HDXA_FindByCommand(v14, v12 - 4096, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v35) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v43, *(_QWORD *)&v35);
            v44 = v12 - 4096;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
        }
        if ( FileExplorerTelemetry::IsEnabled(v17) )
        {
          wil::details::static_lazy<FileExplorerTelemetry>::get(
            v18,
            (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
          FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(
            v19,
            0x62u,
            *((IUnknown **)this + 1),
            *((_QWORD *)this + 8),
            (FileExplorerTelemetry::ActionDetails *)&v36);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
      }
      if ( v12 )
      {
        if ( v12 - 4096 > 0x6FFF )
        {
          v28 = 0;
          v29 = dword_180619BD0;
          while ( v12 != *v29 )
          {
            ++v28;
            v29 += 2;
            if ( v28 >= 8 )
              goto LABEL_44;
          }
          v32 = dword_180619BD0[2 * v28 + 1];
          goto LABEL_44;
        }
        Src.hwnd = (HWND)*((_QWORD *)this + 6);
        *(_QWORD *)&Src.cbSize = 104LL;
        Src.lpParameters = 0LL;
        Src.lpVerb = (LPCSTR)(unsigned __int16)(v12 - 4096);
        Src.lpDirectory = 0LL;
        Src.nShow = 1;
        memset_0(&Src.dwHotKey, 0, 0x3CuLL);
        v27 = 0;
        if ( (*((_BYTE *)this + 56) & 4) != 0 )
        {
          v27 = 0x10000000;
          Src.fMask = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
          Src.fMask = v27 | 0x40000000;
        HDXA_LetHandlerProcessCommandEx(v14, &Src, 0LL, 0LL);
      }
      v11 = 0;
    }
  }
LABEL_44:
  HDXA_Destroy(v14);
  if ( v11 >= 0 )
    *a7 = v12;
  v10 = v32;
LABEL_47:
  *a4 = v10;
  return (unsigned int)v11;
}
