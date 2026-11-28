/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180434EF4
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180433BE0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18000677C (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     HDXA_Destroy @ 0x18000935C (HDXA_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180020954 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800A5C30 (HDXA_LetHandlerProcessCommandEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801F0378 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     SHTrackPopupMenu @ 0x18021BDBC (SHTrackPopupMenu.c)
 *     HDXA_FindByCommand @ 0x180231BD0 (HDXA_FindByCommand.c)
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x1804335B4 (--$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUn.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x1804357CC (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  int v10; // edi
  unsigned int v11; // eax
  unsigned int MenuDefaultItem; // esi
  struct _DSA *v13; // rax
  struct _DSA *v14; // r13
  CFSDropTarget *v15; // rcx
  __int64 v16; // rdx
  GUID *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  wchar_t *v21; // r8
  HWND v22; // rcx
  int v23; // ecx
  unsigned int v24; // eax
  _DWORD *v25; // rcx
  int v27; // [rsp+20h] [rbp-E0h]
  unsigned int v28; // [rsp+40h] [rbp-C0h]
  _BYTE Src[60]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+9Ch] [rbp-64h]
  __int128 v32; // [rsp+ACh] [rbp-54h]
  __int64 v33; // [rsp+BCh] [rbp-44h]
  int v34; // [rsp+C4h] [rbp-3Ch]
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
  v35 = a3;
  v10 = -2147024882;
  v11 = 0;
  v28 = 0;
  if ( !hMenu )
    goto LABEL_45;
  MenuDefaultItem = 0;
  v13 = g_pfn_DSA_Create(40, 4);
  v14 = v13;
  if ( v13 )
  {
    v10 = CFSDropTarget::_PopulateDragDropMenu((IUnknown **)this, hMenu, v13, 0);
    if ( v10 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v15, hMenu, a2);
      v10 = 1;
      if ( (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v22 = (HWND)*((_QWORD *)this + 6);
        if ( v22 )
          SetForegroundWindow(v22);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        MenuDefaultItem = SHTrackPopupMenu(hMenu, v16, x, v35.y, v27, *((HWND *)this + 6));
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v37 = 0;
        v39 = 0LL;
        v40 = 0;
        v38[0] = 0;
        v36 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v41 = hMenu;
        v42 = MenuDefaultItem;
        v43 = 0LL;
        v44 = -1;
        if ( MenuDefaultItem - 4096 > 0x6FFF )
        {
          if ( MenuDefaultItem )
          {
            v17 = (GUID *)dword_1806441D0;
            while ( MenuDefaultItem != v17->Data1 )
            {
              v17 = (GUID *)((char *)v17 + 8);
              if ( v17 == &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a )
              {
                v18 = 0;
                goto LABEL_18;
              }
            }
            v18 = *(_DWORD *)&v17->Data2;
            v28 = v18;
LABEL_18:
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                if ( v20 == 2 )
                  v21 = L"pastelink";
                else
                  v21 = (wchar_t *)&pszStart;
              }
              else
              {
                v21 = L"moveto";
              }
            }
            else
            {
              v21 = (wchar_t *)L"copyto";
            }
            StringCchCopyW((char *)v38, 80LL, (char *)v21);
          }
        }
        else
        {
          v35 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
          if ( (int)HDXA_FindByCommand(
                      v14,
                      MenuDefaultItem - 4096,
                      (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
                      &v35) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v43, *(_QWORD *)&v35);
            v44 = MenuDefaultItem - 4096;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
        }
        v35.x = 98;
        FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
          (unsigned int *)&v35,
          (_QWORD *)this + 1,
          (_QWORD *)this + 8,
          (__int64)&v36);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
      }
      if ( MenuDefaultItem )
      {
        if ( MenuDefaultItem - 4096 > 0x6FFF )
        {
          v24 = 0;
          v25 = dword_1806441D0;
          while ( MenuDefaultItem != *v25 )
          {
            ++v24;
            v25 += 2;
            if ( v24 >= 8 )
              goto LABEL_42;
          }
          v28 = dword_1806441D0[2 * v24 + 1];
          goto LABEL_42;
        }
        *(_DWORD *)Src = 104;
        v23 = 0;
        *(_DWORD *)&Src[4] = 0;
        *(_QWORD *)&Src[8] = *((_QWORD *)this + 6);
        *(_QWORD *)&Src[16] = (unsigned __int16)(MenuDefaultItem - 4096);
        *(_QWORD *)&Src[24] = 0LL;
        *(_QWORD *)&Src[32] = 0LL;
        *(_DWORD *)&Src[40] = 1;
        *(_OWORD *)&Src[44] = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0;
        if ( (*((_BYTE *)this + 56) & 4) != 0 )
        {
          v23 = 0x10000000;
          *(_DWORD *)&Src[4] = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
          *(_DWORD *)&Src[4] = v23 | 0x40000000;
        HDXA_LetHandlerProcessCommandEx(v14, (struct _CMINVOKECOMMANDINFO *)Src, 0LL, 0LL);
      }
      v10 = 0;
    }
  }
LABEL_42:
  HDXA_Destroy(v14);
  if ( v10 >= 0 )
    *a7 = MenuDefaultItem;
  v11 = v28;
LABEL_45:
  *a4 = v11;
  return (unsigned int)v10;
}
