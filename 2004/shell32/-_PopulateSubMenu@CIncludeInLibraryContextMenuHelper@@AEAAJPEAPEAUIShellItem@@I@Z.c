/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180002C4C
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x180020540 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x180003014 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x180003060 (ShouldAllowLibraryEditing.c)
 *     CreateBitmapFromIcon @ 0x18001A8E8 (CreateBitmapFromIcon.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     LoadIconWithScaleDown @ 0x1800C98CC (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  HRESULT Error; // ebx
  unsigned int v5; // esi
  UINT v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  struct INCLUDEINLIBRARYITEM *v9; // rdi
  char *v10; // rax
  __int64 v11; // rcx
  UINT v12; // ecx
  HMENU v13; // rcx
  HMENU *v14; // r13
  __int64 v15; // rax
  int SystemMetrics; // ebx
  __int64 v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+44h] [rbp-BCh]
  struct INCLUDEINLIBRARYITEM *v21; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v26; // [rsp+C0h] [rbp-40h] BYREF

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
        Error = CTLocalAllocPolicy::Alloc(this, 0x40u, 0x128uLL, (void **)&v21);
        if ( Error >= 0 )
          break;
      }
LABEL_27:
      ++v5;
      ++a2;
      if ( v5 >= v7 )
        return (unsigned int)Error;
    }
    v9 = v21;
    if ( v5 >= v8 )
      Error = 0;
    else
      Error = SHGetIDListFromObject((IUnknown *)*a2, (LPITEMIDLIST *)v21 + 2);
    if ( Error < 0 )
      goto LABEL_26;
    if ( v5 >= v8 )
    {
      SystemMetrics = GetSystemMetrics(49);
      v20 = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, SystemMetrics, v20, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, (__int64)v9 + 24);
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
             &v23) >= 0 )
      {
        v19 = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v23 + 24LL))(
          v23,
          v19,
          536870916LL,
          (__int64)v9 + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
      v10 = (char *)v9 + 34;
    }
    else
    {
      v10 = (char *)v9 + 32;
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = (char *)v9 + 32;
    }
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v10[2 * v11] );
    *((_DWORD *)v9 + 1) = v11;
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    mi.dwTypeData = (LPWSTR)((char *)v9 + 34);
    Error = 0;
    *(_QWORD *)&mi.fMask = 483LL;
    mi.fState = 0;
    v12 = v6 + *((_DWORD *)this + 67);
    mi.dwItemData = (ULONG_PTR)v9;
    mi.wID = v12;
    v13 = this[34];
    mi.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v13, v6, 1, &mi) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_26;
      }
      if ( v5 == v8 )
      {
        v26.cbSize = 80;
        memset_0(&v26.fMask, 0, 0x4CuLL);
        v14 = this;
        v26.fMask = 256;
        v26.fType = 2048;
        Error = 0;
        if ( InsertMenuItemW(this[34], v6, 1, &v26) )
          goto LABEL_25;
        Error = ResultFromKnownLastError();
LABEL_24:
        if ( Error >= 0 )
        {
LABEL_25:
          v15 = v6++;
          v14[v15 + 1] = (HMENU)v9;
          v9 = 0LL;
          v21 = 0LL;
        }
LABEL_26:
        _FreeIncludeInLibraryItem(v9);
        goto LABEL_27;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v13, 0, 1, &mi) )
      {
        v14 = this;
        goto LABEL_25;
      }
      Error = ResultFromKnownLastError();
    }
    v14 = this;
    goto LABEL_24;
  }
  return (unsigned int)Error;
}
