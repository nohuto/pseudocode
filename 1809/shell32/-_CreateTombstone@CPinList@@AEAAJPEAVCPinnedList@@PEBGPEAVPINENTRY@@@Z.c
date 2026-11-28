/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1801213B0
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180120F5C (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ILFree @ 0x180043BB0 (ILFree.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DF608 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18011F8E0 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BA26C (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?_Delete@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@AEAAXXZ @ 0x1801BA2B0 (-_Delete@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801BAF60 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BCEF4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x18044BF40 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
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
  const ITEMIDLIST *v11; // rdx
  __int64 v12; // rdx
  LPITEMIDLIST v13; // rax
  __int64 v14; // rdx
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+28h] [rbp-D8h] BYREF
  char v18; // [rsp+30h] [rbp-D0h]
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR *ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  int v21[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE **v22; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = 2375LL;
    v9 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v9);
    goto LABEL_20;
  }
  v10 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 2378LL;
LABEL_7:
    v9 = (unsigned int)v10;
    goto LABEL_8;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 2379LL;
    goto LABEL_7;
  }
  v19 = 0LL;
  if ( !*a3 )
  {
    v13 = ILClone(*a4);
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v19,
      v13);
    if ( !v19 )
    {
      v7 = -2147024882;
      v12 = 2389LL;
      goto LABEL_14;
    }
LABEL_15:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v23 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
    *(_QWORD *)v16 = v21;
    v22 = (struct _ITEMIDLIST_RELATIVE **)0xBEEF002C00000010LL;
    *(_QWORD *)v21 = 0LL;
    v17 = 0LL;
    v18 = 1;
    v7 = ILCloneWithHiddenID(v19, (const struct _HIDDENITEMID *)&v22, &v17);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v16);
    if ( v7 >= 0 )
    {
      v14 = *(_QWORD *)v21;
      *(_QWORD *)v21 = 0LL;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v19,
        v14);
      ILFree((void *)*a4);
      v7 = 0;
      *a4 = (LPCITEMIDLIST)v19;
      v19 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2397LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(v21);
    goto LABEL_19;
  }
  v11 = *a4;
  v22 = &v19;
  v23 = 0LL;
  v24 = 1;
  v7 = CBackupLocationManager::CreateTombstoneLnk((CBackupLocationManager *)ppwsz, v11, &v23);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v22);
  if ( v7 >= 0 )
    goto LABEL_15;
  v12 = 2384LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&v19);
LABEL_20:
  if ( ppwsz )
    CPinUnpinTask::`scalar deleting destructor'((LPVOID *)ppwsz);
  return (unsigned int)v7;
}
