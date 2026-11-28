/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18047868C
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804768E0 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801DD8D0 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x180471080 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804713A8 (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804721F4 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinList::_CreateTombstone(
        CPinList *this,
        struct CPinnedList *a2,
        const unsigned __int16 *a3,
        LPCITEMIDLIST *a4)
{
  int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  void *v11; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  void *v14; // rax
  void *v15; // rcx
  const ITEMIDLIST *v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+28h] [rbp-D8h] BYREF
  char v21; // [rsp+30h] [rbp-D0h]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-C0h]
  LPWSTR *ppwsz; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID *p_pv; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v26; // [rsp+58h] [rbp-A8h] BYREF
  char v27; // [rsp+60h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 2596LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v8);
    goto LABEL_30;
  }
  v10 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = 2599LL;
LABEL_7:
    v8 = (unsigned int)v10;
    goto LABEL_8;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = 2600LL;
    goto LABEL_7;
  }
  pv = 0LL;
  if ( !*a3 )
  {
    pv = ILClone(*a4);
    if ( !pv )
    {
      v7 = -2147024882;
      v12 = 2610LL;
      goto LABEL_17;
    }
LABEL_18:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    p_pv = (LPVOID *)0xBEEF002C00000010LL;
    v26 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
    v23 = 0LL;
    v20 = 0LL;
    v21 = 1;
    v7 = ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)pv, (const struct _HIDDENITEMID *)&p_pv, &v20);
    if ( v21 )
    {
      v13 = v23;
      v23 = v20;
      if ( v13 )
        CoTaskMemFree(v13);
    }
    if ( v7 >= 0 )
    {
      v14 = v23;
      v23 = 0LL;
      v15 = pv;
      pv = v14;
      if ( v15 )
        CoTaskMemFree(v15);
      CoTaskMemFree((LPVOID)*a4);
      v16 = (const ITEMIDLIST *)pv;
      pv = 0LL;
      *a4 = v16;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA3A,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
    }
    v17 = v23;
    v23 = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_28;
  }
  p_pv = &pv;
  v26 = 0LL;
  v27 = 1;
  v7 = CBackupLocationManager::CreateTombstoneLnk((CBackupLocationManager *)ppwsz, *a4, &v26);
  if ( v27 )
  {
    v11 = *p_pv;
    *p_pv = v26;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( v7 >= 0 )
    goto LABEL_18;
  v12 = 2605LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v7);
LABEL_28:
  v18 = pv;
  pv = 0LL;
  if ( v18 )
    CoTaskMemFree(v18);
LABEL_30:
  if ( ppwsz )
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)ppwsz);
  return (unsigned int)v7;
}
