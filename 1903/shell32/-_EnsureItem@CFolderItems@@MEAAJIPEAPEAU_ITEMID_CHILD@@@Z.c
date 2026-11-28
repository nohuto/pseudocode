/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1805058E0
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180505350 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180505480 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1805056B0 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1805058E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180505BB8 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180505F90 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x1804FDAE0 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x18050586C (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1805058E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180505B64 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180505CD0 (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(CFolderItems *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  struct _ITEMID_CHILD *Ptr; // rax
  __int64 v9; // rcx
  const ITEMIDLIST **v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF

  v6 = 1;
  v7 = 0;
  if ( !CFolderItems::_GetHDPA(this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), a2);
  v16 = Ptr;
  if ( !Ptr )
  {
    if ( *((_DWORD *)this + 25) )
      return v6;
    v9 = *((_QWORD *)this + 10);
    if ( v9
      && IUnknown_QueryService(
           *(IUnknown **)(v9 + 152),
           &IID_IFolderView,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &ppvOut) >= 0 )
    {
      if ( *((_DWORD *)this + 24) )
      {
        hMem = 0LL;
        if ( (*(int (__fastcall **)(void *, HLOCAL *, unsigned int *))(*(_QWORD *)ppvOut + 136LL))(ppvOut, &hMem, &v17) >= 0 )
        {
          v10 = (const ITEMIDLIST **)hMem;
          if ( hMem )
          {
            if ( v17 )
            {
              do
              {
                CFolderItems::_CopyItem((HDPA *)this, v7, v10[v7]);
                v10 = (const ITEMIDLIST **)hMem;
                ++v7;
              }
              while ( v7 < v17 );
            }
            LocalFree(v10);
          }
        }
        *((_DWORD *)this + 25) = 1;
      }
      else if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v17) < 0
             || a2 >= v17
             || (int)GetObjectSafely((struct IShellFolderView *)ppvOut, &v16) < 0
             || !CFolderItems::_CopyItem((HDPA *)this, a2, (const ITEMIDLIST *)v16) )
      {
        goto LABEL_21;
      }
      v6 = CFolderItems::_EnsureItem(this, a2, a3);
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return v6;
    }
    if ( *((_QWORD *)this + 13)
      || (v11 = *((_QWORD *)this + 10)) != 0
      && ((*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(v11 + 104) + 32LL))(
            *(_QWORD *)(v11 + 104),
            0LL,
            *((unsigned int *)this + 29),
            (char *)this + 104),
          *((_QWORD *)this + 13)) )
    {
      if ( *((_DWORD *)this + 28) > a2 )
        return (unsigned int)CFolderItems::_EnsureItem(this, a2, a3);
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, HLOCAL *, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
                 *((_QWORD *)this + 13),
                 1LL,
                 &hMem,
                 0LL) )
      {
        v12 = *((_QWORD *)this + 10);
        if ( v12
          && (unsigned int)CFolderItems::_IncludeItem(
                             this,
                             *(struct IShellFolder **)(v12 + 104),
                             (struct _ITEMID_CHILD *)hMem)
          && DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, hMem) != -1 )
        {
          ++*((_DWORD *)this + 28);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        if ( *((_DWORD *)this + 28) > a2 )
          return (unsigned int)CFolderItems::_EnsureItem(this, a2, a3);
      }
      SafeRelease<IItemCollection>((__int64 *)this + 13);
    }
    *((_DWORD *)this + 25) = 1;
    return (unsigned int)CFolderItems::_EnsureItem(this, a2, a3);
  }
  if ( a3 )
    *a3 = Ptr;
  return 0;
}
