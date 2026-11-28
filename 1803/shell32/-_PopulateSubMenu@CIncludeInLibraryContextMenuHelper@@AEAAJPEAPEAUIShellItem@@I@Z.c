/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180455D70
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x180454D20 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     LoadIconWithScaleDown @ 0x1800A6ED0 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CreateBitmapFromIcon @ 0x1801DFCA8 (CreateBitmapFromIcon.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x180455B40 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x1804621F8 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  int Error; // ebx
  unsigned int v5; // esi
  UINT v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  HMENU v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  LONG cx; // ebx
  __int64 v14; // r8
  char *v15; // rax
  __int64 v16; // rcx
  UINT v17; // ecx
  HMENU v18; // rcx
  HMENU *v19; // r13
  __int64 v20; // rax
  __int64 v23; // [rsp+38h] [rbp-C8h]
  struct tagSIZE v24; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW mi; // [rsp+C0h] [rbp-40h] BYREF

  Error = 0;
  v5 = 0;
  v6 = 0;
  v7 = 32;
  if ( (unsigned int)(a3 + 1) < 0x20 )
    v7 = a3 + 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      v8 = v7 - 1;
      if ( v5 >= v7 - 1 || (unsigned int)ShouldAllowLibraryEditing(*a2) )
      {
        Error = CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, &hMem);
        if ( Error >= 0 )
          break;
      }
LABEL_33:
      ++v5;
      ++a2;
      if ( v5 >= v7 )
        return (unsigned int)Error;
    }
    v9 = (HMENU)hMem;
    if ( v5 >= v8 )
      Error = 0;
    else
      Error = SHGetIDListFromObject((IUnknown *)*a2, (LPITEMIDLIST *)hMem + 2);
    if ( Error < 0 )
      goto LABEL_32;
    if ( v5 >= v8 )
    {
      v24.cx = GetSystemMetrics(49);
      cx = v24.cx;
      v24.cy = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, cx, v24.cy, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, 0, v14, &v24, (_QWORD *)v9 + 3);
        DestroyIcon(hIcon);
      }
      LoadStringW(g_hinst, 0x8714u, (LPWSTR)v9 + 17, 128);
    }
    else
    {
      if ( ((int (__fastcall *)(_QWORD, _QWORD, LPVOID *))(*a2)->lpVtbl->GetDisplayName)(*a2, 0LL, &pv) >= 0 )
      {
        StringCchCopyW((char *)v9 + 34, 128LL, (char *)pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v27) >= 0 )
      {
        LODWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 56);
        HIDWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v23, v12) + 60);
        (*(void (__fastcall **)(__int64, __int64, __int64, HMENU))(*(_QWORD *)v27 + 24LL))(
          v27,
          v23,
          536870916LL,
          v9 + 6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
      v15 = (char *)v9 + 34;
    }
    else
    {
      v15 = (char *)(v9 + 8);
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = v9 + 8;
    }
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&v15[2 * v16] );
    *((_DWORD *)v9 + 1) = v16;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.dwTypeData = (LPWSTR)v9 + 17;
    Error = 0;
    *(_QWORD *)&mii.fMask = 483LL;
    mii.fState = 0;
    v17 = v6 + *((_DWORD *)this + 67);
    mii.dwItemData = (ULONG_PTR)v9;
    mii.wID = v17;
    v18 = this[34];
    mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v18, v6, 1, &mii) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_32;
      }
      if ( v5 == v8 )
      {
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v19 = this;
        mi.fMask = 256;
        mi.fType = 2048;
        Error = 0;
        if ( InsertMenuItemW(this[34], v6, 1, &mi) )
          goto LABEL_31;
        Error = ResultFromKnownLastError();
LABEL_30:
        if ( Error >= 0 )
          goto LABEL_31;
LABEL_32:
        _FreeIncludeInLibraryItem((LPVOID *)v9);
        goto LABEL_33;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v18, 0, 1, &mii) )
      {
        v19 = this;
LABEL_31:
        v20 = v6++;
        v19[v20 + 1] = v9;
        v9 = 0LL;
        hMem = 0LL;
        goto LABEL_32;
      }
      Error = ResultFromKnownLastError();
    }
    v19 = this;
    goto LABEL_30;
  }
  return (unsigned int)Error;
}
