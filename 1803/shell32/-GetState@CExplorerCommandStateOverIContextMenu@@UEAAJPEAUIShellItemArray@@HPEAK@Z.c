/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18009A5E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801BFB8C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18028B4A8 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x18028BF38 (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::GetState(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  signed int IsHandlerAvailable; // ebx
  __int64 v8; // rdx
  HMENU PopupMenu; // rdi
  const unsigned __int16 *v10; // r9
  UINT MenuIndexForCanonicalVerb; // esi
  bool v13; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  struct IDataObject *v15[2]; // [rsp+50h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 1;
  IsHandlerAvailable = *((_DWORD *)this + 24) == 0 ? 0x8000FFFF : 0;
  if ( *((_DWORD *)this + 24) )
  {
    IsHandlerAvailable = CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
                           (CExplorerCommandStateOverIContextMenu *)((char *)this - 16),
                           a2,
                           &v13);
    if ( IsHandlerAvailable >= 0 && v13 )
    {
      punk = 0LL;
      IsHandlerAvailable = SHCoCreateInstance(
                             0LL,
                             (const CLSID *)((char *)this + 72),
                             0LL,
                             &GUID_000214e4_0000_0000_c000_000000000046,
                             (void **)&punk);
      if ( IsHandlerAvailable < 0 )
      {
LABEL_18:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
        return (unsigned int)IsHandlerAvailable;
      }
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
      v15[0] = 0LL;
      IsHandlerAvailable = CreateDataObjectFromShellItemArray(a2, v8, v15);
      if ( IsHandlerAvailable < 0
        || (IsHandlerAvailable = IShellExtInit_Initialize(punk, 0LL, v15[0], 0LL), IsHandlerAvailable < 0)
        || (PopupMenu = CreatePopupMenu()) == 0LL
        && (IsHandlerAvailable = ResultFromKnownLastError(), IsHandlerAvailable < 0) )
      {
LABEL_17:
        IUnknown_SetSite(punk, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v15);
        goto LABEL_18;
      }
      IsHandlerAvailable = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                             punk,
                             PopupMenu,
                             0LL,
                             1LL,
                             0x7FFF,
                             256);
      if ( IsHandlerAvailable >= 0 )
      {
        v10 = (const unsigned __int16 *)*((_QWORD *)this + 11);
        if ( !v10 )
        {
          MenuIndexForCanonicalVerb = 0;
LABEL_13:
          memset_0(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 1;
          if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) && (mii.fState & 3) == 0 )
            *a4 = 0;
          goto LABEL_16;
        }
        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, v10);
        if ( MenuIndexForCanonicalVerb != -1 )
          goto LABEL_13;
      }
LABEL_16:
      DestroyMenu(PopupMenu);
      goto LABEL_17;
    }
  }
  return (unsigned int)IsHandlerAvailable;
}
