/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180035B10
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180125910 (-Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003FF50 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093758 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        FileSystemInterruptSource *this,
        struct IChangeNotifySink *a2,
        struct IUnknown *a3,
        int a4)
{
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  int ItemFromObjectWorker; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edi
  HDSA v15; // rax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-48h]
  void *v21; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a3 )
  {
    v17 = -2147024809;
    v18 = 4034LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v17,
      v20);
    return v17;
  }
  v8 = (_QWORD *)((char *)this + 48);
  v9 = *((_QWORD *)this + 6);
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a3->lpVtbl->QueryInterface)(
                           a3,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v8);
  if ( ItemFromObjectWorker < 0 )
  {
    v19 = 4036LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)ItemFromObjectWorker,
      v20);
    return (unsigned int)ItemFromObjectWorker;
  }
  v11 = *((_QWORD *)this + 13);
  if ( v11 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  ItemFromObjectWorker = (**(__int64 (__fastcall ***)(struct IChangeNotifySink *, GUID *, char *))a2)(
                           a2,
                           &GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299,
                           (char *)this + 104);
  if ( ItemFromObjectWorker < 0 )
  {
    v19 = 4037LL;
    goto LABEL_19;
  }
  *((_BYTE *)this + 68) = a4 != 0;
  *((_QWORD *)this + 5) = 0LL;
  if ( _GetIDListFromObjectWorker(a3, (struct _ITEMIDLIST_ABSOLUTE **)this + 5) < 0 )
  {
    ItemFromObjectWorker = _GetItemFromObjectWorker(a3, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v21);
    if ( ItemFromObjectWorker < 0
      || (ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v21 + 40LL))(
                                   v21,
                                   (char *)this + 40),
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21),
          ItemFromObjectWorker < 0) )
    {
      v19 = 4040LL;
      goto LABEL_19;
    }
  }
  v12 = *((_QWORD *)this + 280);
  if ( v12 )
  {
    *((_QWORD *)this + 280) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v20 = (_DWORD)this + 2240;
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *))a3->lpVtbl[1].QueryInterface)(
          a3,
          0LL,
          &BHID_SFObject,
          &GUID_000214e6_0000_0000_c000_000000000046);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = g_pfn_DSA_Create(24, 10);
    *((_QWORD *)this + 274) = v15;
    if ( v15 )
      return 0LL;
    v17 = -2147024882;
    v18 = 4045LL;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFCA,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v13,
    v20);
  return v14;
}
