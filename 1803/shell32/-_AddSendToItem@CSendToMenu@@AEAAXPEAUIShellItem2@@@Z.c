/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18041FD20
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18041EE00 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x1804202C0 (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x1804207CC (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  struct SENDTOITEM *v4; // rbx
  CSendToMenu *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  char *v9; // rax
  __int64 v10; // rcx
  UINT v11; // edx
  UINT v12; // ecx
  HMENU v13; // rcx
  signed int Error; // eax
  __int64 v15; // [rsp+30h] [rbp-49h]
  struct SENDTOITEM *v16; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF

  if ( (*((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2))
    && (int)CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, (void **)&v16) >= 0 )
  {
    v4 = v16;
    if ( SHGetIDListFromObject(a2, (LPITEMIDLIST *)v16 + 2) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
      {
        StringCchCopyW((char *)v4 + 34, 128LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct SENDTOITEM **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v16) >= 0 )
      {
        LODWORD(v15) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v7, v6) + 56);
        HIDWORD(v15) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v15, v8) + 60);
        (*(void (__fastcall **)(struct SENDTOITEM *, __int64, __int64, __int64))(*(_QWORD *)v16 + 24LL))(
          v16,
          v15,
          536870916LL,
          (__int64)v4 + 24);
        (*(void (__fastcall **)(struct SENDTOITEM *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      *(_DWORD *)v4 = -1441927155;
      if ( StrChrW((PCWSTR)v4 + 17, 0x26u) )
      {
        *((_QWORD *)v4 + 1) = (char *)v4 + 34;
        v9 = (char *)v4 + 34;
      }
      else
      {
        v9 = (char *)v4 + 32;
        *((_WORD *)v4 + 16) = 38;
        *((_QWORD *)v4 + 1) = (char *)v4 + 32;
      }
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&v9[2 * v10] );
      *((_DWORD *)v4 + 1) = v10;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v11 = *((_DWORD *)this + 16);
      v12 = v11 + *((_DWORD *)this + 23);
      mii.dwTypeData = (LPWSTR)((char *)v4 + 34);
      mii.wID = v12;
      v13 = (HMENU)*((_QWORD *)this + 10);
      *(_QWORD *)&mii.fMask = 483LL;
      mii.fState = 0;
      mii.dwItemData = (ULONG_PTR)v4;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)v4 + 3);
      if ( *((_DWORD *)this + 17) == 1 )
      {
        if ( SetMenuItemInfoW(v13, 0, 1, &mii) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        *((_DWORD *)this + 17) = 2;
      }
      else
      {
        if ( InsertMenuItemW(v13, v11, 1, &mii) )
        {
LABEL_22:
          *((_QWORD *)this + *((int *)this + 16) + 14) = v4;
          v4 = 0LL;
          ++*((_DWORD *)this + 16);
          goto LABEL_23;
        }
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
        goto LABEL_22;
    }
LABEL_23:
    CSendToMenu::_FreeSendToItem(v5, v4);
  }
}
