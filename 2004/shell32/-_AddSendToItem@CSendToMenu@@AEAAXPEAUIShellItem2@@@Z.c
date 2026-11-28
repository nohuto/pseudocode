/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1800047D4
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180004610 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800046A0 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180004A14 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x180005740 (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  struct SENDTOITEM *v4; // rbx
  CSendToMenu *v5; // rcx
  char *v6; // rax
  __int64 v7; // rcx
  UINT v8; // edx
  UINT v9; // ecx
  HMENU v10; // rcx
  int Error; // eax
  __int64 v12; // [rsp+30h] [rbp-49h]
  struct SENDTOITEM *v13; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-29h] BYREF

  if ( (*((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2))
    && CTLocalAllocPolicy::Alloc(this, 0x40u, 0x128uLL, (void **)&v13) >= 0 )
  {
    v4 = v13;
    if ( SHGetIDListFromObject(a2, (LPITEMIDLIST *)v13 + 2) < 0 )
    {
LABEL_17:
      CSendToMenu::_FreeSendToItem(v5, v4);
      return;
    }
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
    {
      StringCchCopyW((unsigned __int16 *)v4 + 17, 0x80uLL, (const unsigned __int16 *)pv[0]);
      CoTaskMemFree(pv[0]);
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct SENDTOITEM **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
           &v13) >= 0 )
    {
      v12 = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
      (*(void (__fastcall **)(struct SENDTOITEM *, __int64, __int64, __int64))(*(_QWORD *)v13 + 24LL))(
        v13,
        v12,
        536870916LL,
        (__int64)v4 + 24);
      (*(void (__fastcall **)(struct SENDTOITEM *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    *(_DWORD *)v4 = -1441927155;
    if ( StrChrW((PCWSTR)v4 + 17, 0x26u) )
    {
      *((_QWORD *)v4 + 1) = (char *)v4 + 34;
      v6 = (char *)v4 + 34;
    }
    else
    {
      v6 = (char *)v4 + 32;
      *((_WORD *)v4 + 16) = 38;
      *((_QWORD *)v4 + 1) = (char *)v4 + 32;
    }
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v6[2 * v7] );
    *((_DWORD *)v4 + 1) = v7;
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    v8 = *((_DWORD *)this + 16);
    v9 = v8 + *((_DWORD *)this + 23);
    mi.dwTypeData = (LPWSTR)((char *)v4 + 34);
    mi.wID = v9;
    v10 = (HMENU)*((_QWORD *)this + 10);
    *(_QWORD *)&mi.fMask = 483LL;
    mi.fState = 0;
    mi.dwItemData = (ULONG_PTR)v4;
    mi.hbmpItem = (HBITMAP)*((_QWORD *)v4 + 3);
    if ( *((_DWORD *)this + 17) == 1 )
    {
      if ( SetMenuItemInfoW(v10, 0, 1, &mi) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      *((_DWORD *)this + 17) = 2;
    }
    else
    {
      if ( InsertMenuItemW(v10, v8, 1, &mi) )
      {
LABEL_16:
        *((_QWORD *)this + *((int *)this + 16) + 14) = v4;
        v4 = 0LL;
        ++*((_DWORD *)this + 16);
        goto LABEL_17;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error < 0 )
      goto LABEL_17;
    goto LABEL_16;
  }
}
