/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800406B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Sort @ 0x180030590 (DPA_Sort.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x1800408D8 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180040B68 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180040C40 (-_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x1802EC780 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x1802EC8EC (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x1804E8FBC (SHCoCreateCreateIDListChildBindCtx.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HDPA *v1; // rsi
  HRESULT v3; // ebx
  IUnknown *v4; // rdx
  struct _ITEMIDLIST_RELATIVE *v5; // rcx
  __int64 v6; // rcx
  int v7; // r14d
  struct IShellFolder *v8; // rdx
  __int64 v9; // r8
  HRESULT v10; // eax
  HDPA v11; // r9
  UINT v12; // edx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *v20; // [rsp+50h] [rbp-19h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h] BYREF
  __int64 v24; // [rsp+70h] [rbp+7h] BYREF
  __int64 v25; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+80h] [rbp+17h] BYREF
  PROPERTYKEY v27; // [rsp+88h] [rbp+1Fh] BYREF
  int v28; // [rsp+9Ch] [rbp+33h]

  v1 = (HDPA *)((char *)this + 136);
  if ( !(unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                        (char *)this + 136,
                        10LL) )
    return (unsigned int)-2147024882;
  v3 = SHBindToObject(
         0LL,
         *((LPCITEMIDLIST *)this + 10),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&lParam);
  if ( v3 >= 0 )
  {
    v18 = 0;
    v4 = 0LL;
    punk = 0LL;
    v5 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 11);
    v20 = 0LL;
    if ( v5 )
    {
      SHCoCreateCreateIDListChildBindCtx(v5);
      v4 = v20;
    }
    v6 = *((_QWORD *)this + 14);
    v7 = 0;
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v6 + 24LL))(
              v6,
              v4,
              *((unsigned int *)this + 24),
              &punk);
      goto LABEL_10;
    }
    v3 = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)lParam, &v18);
    if ( v3 >= 0 || (v3 = CShellFolderSetEnumTask::_TryStealingCollection(this, v8, &v18), v3 >= 0) )
    {
LABEL_11:
      if ( punk )
      {
        IUnknown_SetSite(
          punk,
          (IUnknown *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        v3 = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)punk, &v18);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      SafeRelease<IUpdatableItemSet>(&v20, v8);
      if ( !v7 && !*((_DWORD *)this + 26) )
      {
        if ( v3 < 0 )
        {
LABEL_20:
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
          return (unsigned int)v3;
        }
        if ( (*((_BYTE *)this + 100) & 1) != 0 && !*((_QWORD *)this + 14) && *v1 )
          g_pfn_DPA_Sort(*v1, (PFNDACOMPARE)CShellFolderSetEnumTask::s_CompareIDs, lParam);
      }
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        if ( *((_DWORD *)this + 26) )
        {
          v11 = (HDPA)v18;
          v12 = 1027;
        }
        else
        {
          v11 = *v1;
          v12 = 1026;
        }
        SendMessageW(*((HWND *)this + 9), v12, 0LL, (LPARAM)v11);
      }
      goto LABEL_20;
    }
    if ( (**(int (__fastcall ***)(LPARAM, GUID *, __int64 *))lParam)(
           lParam,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v23) < 0 )
    {
      v9 = *((unsigned int *)this + 24);
      LODWORD(v9) = v9 | 0x8000;
      v10 = (*(__int64 (__fastcall **)(LPARAM, _QWORD, __int64, IUnknown **))(*(_QWORD *)lParam + 32LL))(
              lParam,
              0LL,
              v9,
              &punk);
LABEL_10:
      v3 = v10;
      goto LABEL_11;
    }
    ppunk = 0LL;
    v24 = 0LL;
    v7 = 1;
    v25 = 0LL;
    v26 = 0LL;
    if ( SHGetPostEnumOpFromBindCtx((struct IBindCtx *)v20, (struct tagENUMHINTINFO *)&v24) >= 0 )
    {
      IUnknown_Set(&ppunk, v20);
      v3 = 0;
    }
    else
    {
      v27 = PKEY_ItemNameDisplay;
      v28 = 1;
      v3 = CreateSortColumnArray(0LL, &v27, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v25);
      if ( v3 < 0 )
      {
LABEL_38:
        SafeRelease<IUpdatableItemSet>(&ppunk, v14);
        SafeRelease<IUpdatableItemSet>(&v25, v16);
        SafeRelease<IUpdatableItemSet>(&v26, v17);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_11;
      }
      v3 = SHCreatePostEnumOpBindCtx(
             (struct IBindCtx *)v20,
             (const struct tagENUMHINTINFO *)&v24,
             (struct IBindCtx **)&ppunk);
    }
    if ( v3 >= 0 )
    {
      v15 = *((unsigned int *)this + 24);
      LODWORD(v15) = v15 | 0x8000;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, __int64, _QWORD, IUnknown **))(*(_QWORD *)v23 + 216LL))(
             v23,
             0LL,
             ppunk,
             v15,
             0LL,
             &punk);
      if ( v3 == 1 && (*((_DWORD *)this + 24) & 0x2000) != 0 )
      {
        v18 = 1;
        v3 = 0;
      }
    }
    goto LABEL_38;
  }
  return (unsigned int)v3;
}
