/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18001B150
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1800052E0 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005338 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800A8CB4 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CPinnedList::v_IsAcceptableTarget(
        __int64 a1,
        const ITEMIDLIST *a2,
        IUnknown *a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  int v11; // r14d
  BOOL v12; // ebx
  int v13; // esi
  struct IShellItem **v14; // r8
  int TaskbarPinnableItem; // eax
  void *lpVtbl; // rcx
  int v17; // esi
  BOOL v18; // edi
  CPinnedList *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  int v23; // eax
  bool v24; // sf
  WCHAR *v25; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v27; // rsi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v30; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem v31; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v32[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF

  v11 = 1;
  v12 = 1;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  LODWORD(ppv) = 1073807360;
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x104u, (unsigned int *)&ppv) >= 0 )
  {
    v13 = (int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return (a4 & 1) == 0;
    v12 = 0;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v31.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v31, v14);
      lpVtbl = ppv;
      if ( TaskbarPinnableItem >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        lpVtbl = v31.lpVtbl;
        v31.lpVtbl = 0LL;
        ppv = lpVtbl;
      }
      v12 = 1;
      v17 = v13 & 0x10000;
      v18 = v17 != 0;
      v32[0] = 0;
      ppunk = 0LL;
      if ( !v17 )
        goto LABEL_13;
      if ( a3 )
      {
        IUnknown_Set(&ppunk, a3);
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)lpVtbl + 24LL))(
                lpVtbl,
                0LL,
                &BHID_SFUIObject,
                &GUID_000214f9_0000_0000_c000_000000000046,
                &ppunk);
        v24 = v23 < 0;
        if ( v23 < 0 )
          goto LABEL_32;
      }
      v24 = GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (struct IShellItem *)ppv, 0x4000u, v32, 260) < 0;
LABEL_32:
      if ( v24 )
        v18 = 0;
LABEL_13:
      if ( (a4 & 1) != 0 )
      {
        v25 = v32;
        if ( !v18 )
          v25 = pszPath;
        ExtensionW = PathFindExtensionW(v25);
        v27 = ExtensionW;
        if ( ExtensionW )
        {
          if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v27, L".MSC") )
            goto LABEL_27;
        }
      }
      if ( (a4 & 2) == 0 )
        goto LABEL_52;
      if ( v32[0] != 58 || v32[1] != 58 || v32[2] != 123 || !v32[3] )
        v11 = 0;
      if ( !(unsigned int)CPinnedList::_IsLocalHardDisk((CPinnedList *)lpVtbl, pszPath)
        || v18 && !v11 && !(unsigned int)CPinnedList::_IsLocalHardDisk(v19, v32) && !PathIsURLW(v32) )
      {
LABEL_27:
        v12 = 0;
      }
      else
      {
LABEL_52:
        if ( (a4 & 8) != 0 )
        {
          v12 = 0;
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 &v30) >= 0 )
          {
            v20 = *(_QWORD *)v30;
            if ( ppunk )
              v21 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, void *))(v20 + 88))(v30, ppunk, ppv);
            else
              v21 = (*(__int64 (__fastcall **)(LPVOID, void *))(v20 + 80))(v30, ppv);
            v12 = v21 >= 0;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
          }
        }
      }
      SafeRelease<IShellItemArray>(&ppunk);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
    }
  }
  return v12;
}
