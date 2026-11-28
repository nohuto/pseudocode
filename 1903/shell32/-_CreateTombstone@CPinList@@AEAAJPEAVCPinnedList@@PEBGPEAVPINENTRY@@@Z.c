/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180117E50
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1801179FC (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     ILFree @ 0x18005D9A0 (ILFree.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180116288 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BC728 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801BD864 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BFC3C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x18044D188 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x18044D40C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CPinList::_CreateTombstone(
        CPinList *this,
        struct CPinnedList *a2,
        const unsigned __int16 *a3,
        LPCITEMIDLIST *a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  HRESULT v10; // eax
  unsigned int v11; // edx
  const ITEMIDLIST *v12; // rdx
  __int64 v13; // rdx
  LPITEMIDLIST v14; // rax
  __int64 v15; // rdx
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+28h] [rbp-D8h] BYREF
  char v19; // [rsp+30h] [rbp-D0h]
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR *ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  int v22[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE **v23; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v24; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+60h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = 2464LL;
    v9 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v9);
    goto LABEL_20;
  }
  v10 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 2467LL;
LABEL_7:
    v9 = (unsigned int)v10;
    goto LABEL_8;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 2468LL;
    goto LABEL_7;
  }
  v20 = 0LL;
  if ( !*a3 )
  {
    v14 = ILClone(*a4);
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v20,
      v14);
    if ( !v20 )
    {
      v7 = -2147024882;
      v13 = 2478LL;
      goto LABEL_14;
    }
LABEL_15:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v24 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
    *(_QWORD *)v17 = v22;
    v23 = (struct _ITEMIDLIST_RELATIVE **)0xBEEF002C00000010LL;
    *(_QWORD *)v22 = 0LL;
    v18 = 0LL;
    v19 = 1;
    v7 = ILCloneWithHiddenID(v20, (const struct _HIDDENITEMID *)&v23, &v18);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v17);
    if ( v7 >= 0 )
    {
      v15 = *(_QWORD *)v22;
      *(_QWORD *)v22 = 0LL;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v20,
        v15);
      ILFree((void *)*a4);
      v7 = 0;
      *a4 = (LPCITEMIDLIST)v20;
      v20 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B6,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      v22,
      0LL);
    goto LABEL_19;
  }
  v12 = *a4;
  v23 = &v20;
  v24 = 0LL;
  v25 = 1;
  v7 = CBackupLocationManager::CreateTombstoneLnk((CBackupLocationManager *)ppwsz, v12, &v24);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v23);
  if ( v7 >= 0 )
    goto LABEL_15;
  v13 = 2473LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v20,
    0LL);
LABEL_20:
  if ( ppwsz )
    CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)ppwsz, v11);
  return (unsigned int)v7;
}
