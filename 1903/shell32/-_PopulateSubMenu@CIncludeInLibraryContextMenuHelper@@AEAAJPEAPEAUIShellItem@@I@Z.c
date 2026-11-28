/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180023EFC
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1800239C0 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x1800066EC (CreateBitmapFromIcon.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1800242C4 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18002430C (ShouldAllowLibraryEditing.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     LoadIconWithScaleDown @ 0x18007F884 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  HRESULT Error; // ebx
  unsigned int v5; // esi
  UINT v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  struct INCLUDEINLIBRARYITEM *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  char *v13; // rax
  __int64 v14; // rcx
  UINT v15; // ecx
  HMENU v16; // rcx
  HMENU *v17; // r13
  __int64 v18; // rax
  LONG cx; // ebx
  __int64 v21; // r8
  __int64 v23; // [rsp+38h] [rbp-C8h]
  struct tagSIZE v24; // [rsp+40h] [rbp-C0h] BYREF
  struct INCLUDEINLIBRARYITEM *v25; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v30; // [rsp+C0h] [rbp-40h] BYREF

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
        Error = CTLocalAllocPolicy::Alloc(this, 0x40u, 0x128uLL, (void **)&v25);
        if ( Error >= 0 )
          break;
      }
LABEL_27:
      ++v5;
      ++a2;
      if ( v5 >= v7 )
        return (unsigned int)Error;
    }
    v9 = v25;
    if ( v5 >= v8 )
      Error = 0;
    else
      Error = SHGetIDListFromObject((IUnknown *)*a2, (LPITEMIDLIST *)v25 + 2);
    if ( Error < 0 )
      goto LABEL_26;
    if ( v5 >= v8 )
    {
      v24.cx = GetSystemMetrics(49);
      cx = v24.cx;
      v24.cy = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, cx, v24.cy, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, 0, v21, &v24, (_QWORD *)v9 + 3);
        DestroyIcon(hIcon);
      }
      LoadStringW(g_hinst, 0x8714u, (LPWSTR)v9 + 17, 128);
    }
    else
    {
      if ( ((int (__fastcall *)(_QWORD, _QWORD, LPVOID *))(*a2)->lpVtbl->GetDisplayName)(*a2, 0LL, &pv) >= 0 )
      {
        StringCchCopyW((unsigned __int16 *)v9 + 17, 0x80uLL, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v27) >= 0 )
      {
        LODWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 56);
        HIDWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v23, v12) + 60);
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v27 + 24LL))(
          v27,
          v23,
          536870916LL,
          (__int64)v9 + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
      v13 = (char *)v9 + 34;
    }
    else
    {
      v13 = (char *)v9 + 32;
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = (char *)v9 + 32;
    }
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)&v13[2 * v14] );
    *((_DWORD *)v9 + 1) = v14;
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    mi.dwTypeData = (LPWSTR)((char *)v9 + 34);
    Error = 0;
    *(_QWORD *)&mi.fMask = 483LL;
    mi.fState = 0;
    v15 = v6 + *((_DWORD *)this + 67);
    mi.dwItemData = (ULONG_PTR)v9;
    mi.wID = v15;
    v16 = this[34];
    mi.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v16, v6, 1, &mi) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_26;
      }
      if ( v5 == v8 )
      {
        v30.cbSize = 80;
        memset_0(&v30.fMask, 0, 0x4CuLL);
        v17 = this;
        v30.fMask = 256;
        v30.fType = 2048;
        Error = 0;
        if ( InsertMenuItemW(this[34], v6, 1, &v30) )
          goto LABEL_25;
        Error = ResultFromKnownLastError();
LABEL_24:
        if ( Error >= 0 )
        {
LABEL_25:
          v18 = v6++;
          v17[v18 + 1] = (HMENU)v9;
          v9 = 0LL;
          v25 = 0LL;
        }
LABEL_26:
        _FreeIncludeInLibraryItem(v9);
        goto LABEL_27;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v16, 0, 1, &mi) )
      {
        v17 = this;
        goto LABEL_25;
      }
      Error = ResultFromKnownLastError();
    }
    v17 = this;
    goto LABEL_24;
  }
  return (unsigned int)Error;
}
