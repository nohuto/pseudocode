/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C95D0
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801D3BA0 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180070C0C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     Pidl_Set @ 0x18009EBB4 (Pidl_Set.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800AA500 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800DD5A0 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180100B50 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1801DC8C4 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801DE944 (IDListsDifferOnlyByFilterOrStack.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r14d
  int v5; // eax
  void *v6; // rcx
  struct IUnknown *v7; // rbx
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  GUID v15; // [rsp+38h] [rbp-28h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 188) & 0x20000) == 0 && *((_QWORD *)this + 148) && *((_QWORD *)this + 146) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 63),
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 84), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 84));
      v6 = ppvOut;
      *((_DWORD *)this + 246) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 62) )
      {
        v7 = (struct IUnknown *)*((_QWORD *)this + 99);
        if ( v7 )
        {
          v16 = FOLDERTYPEID_Generic;
          ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, GUID *))v7->lpVtbl[1].QueryInterface)(
            v7,
            94LL,
            0LL,
            &v16);
          if ( (int)IUnknown_SetIDList(v7, a2) < 0 )
            return (unsigned int)-2147467259;
          v9 = *((_QWORD *)this + 99);
          v15 = FOLDERTYPEID_Generic;
          if ( v9 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v9 + 24LL))(v9, 94LL, 0LL, &v15);
          v10 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&v15.Data1;
          if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&v15.Data1 )
            v10 = *(_QWORD *)v16.Data4 - *(_QWORD *)v15.Data4;
          v2 = v10 == 0;
        }
      }
    }
  }
  v8 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 84, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 85);
    v8 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 85);
    if ( v8 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 148), a2);
      v8 = IUnknown_SetIDList(*((struct IUnknown **)this + 146), a2);
      if ( v8 >= 0 )
      {
        v8 = IUnknown_SetIDList(*((struct IUnknown **)this + 114), a2);
        if ( v8 >= 0 )
        {
          if ( *((_QWORD *)this + 62) )
          {
            v8 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v8 < 0 )
              goto LABEL_37;
          }
          else
          {
            *((_DWORD *)this + 204) = 1;
            *((_DWORD *)this + 208) |= 6u;
            if ( (int)IUnknown_GetClassID(*((_QWORD *)this + 61), &v15) < 0 )
              goto LABEL_31;
            v11 = *(_QWORD *)&v15.Data1 - *(_QWORD *)&CLSID_ControlPanelTasks.Data1;
            if ( *(_QWORD *)&v15.Data1 == *(_QWORD *)&CLSID_ControlPanelTasks.Data1 )
              v11 = *(_QWORD *)v15.Data4 - *(_QWORD *)CLSID_ControlPanelTasks.Data4;
            if ( v11 )
LABEL_31:
              v12 = 0;
            else
              v12 = 1;
            if ( *((_DWORD *)this + 263) || !v12 && !*((_DWORD *)this + 308) )
            {
              SetTimer(*((HWND *)this + 73), 5uLL, 0x32u, 0LL);
LABEL_37:
              *((_DWORD *)this + 188) |= 0x1000000u;
              if ( v8 >= 0 )
                *((_DWORD *)this + 206) = 0;
              return (unsigned int)v8;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((unsigned __int64)this - 48, 1u, 0, 6u);
          goto LABEL_37;
        }
      }
    }
  }
  return (unsigned int)v8;
}
