/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180039C10
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@WBA@EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18011B3E0 (-Initialize@FileSystemInterruptSource@@WBA@EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@WBI@EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18011B3F0 (-Initialize@FileSystemInterruptSource@@WBI@EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1458 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE568 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
  void *v20; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a3 )
  {
    v17 = -2147024809;
    v18 = 4112LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v17);
    return v17;
  }
  v8 = (_QWORD *)((char *)this + 80);
  v9 = *((_QWORD *)this + 10);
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
    v19 = 4114LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)ItemFromObjectWorker);
    return (unsigned int)ItemFromObjectWorker;
  }
  v11 = *((_QWORD *)this + 17);
  if ( v11 )
  {
    *((_QWORD *)this + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  ItemFromObjectWorker = (**(__int64 (__fastcall ***)(struct IChangeNotifySink *, GUID *, char *))a2)(
                           a2,
                           &GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299,
                           (char *)this + 136);
  if ( ItemFromObjectWorker < 0 )
  {
    v19 = 4115LL;
    goto LABEL_19;
  }
  *((_BYTE *)this + 100) = a4 != 0;
  *((_QWORD *)this + 9) = 0LL;
  if ( _GetIDListFromObjectWorker(a3, (struct _ITEMIDLIST_ABSOLUTE **)this + 9) < 0 )
  {
    ItemFromObjectWorker = _GetItemFromObjectWorker(a3, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v20);
    if ( ItemFromObjectWorker < 0
      || (ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v20 + 40LL))(
                                   v20,
                                   (char *)this + 72),
          (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20),
          ItemFromObjectWorker < 0) )
    {
      v19 = 4118LL;
      goto LABEL_19;
    }
  }
  v12 = *((_QWORD *)this + 286);
  if ( v12 )
  {
    *((_QWORD *)this + 286) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, char *))a3->lpVtbl[1].QueryInterface)(
          a3,
          0LL,
          &BHID_SFObject,
          &GUID_000214e6_0000_0000_c000_000000000046,
          (char *)this + 2288);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = g_pfn_DSA_Create(24, 10);
    *((_QWORD *)this + 280) = v15;
    if ( v15 )
      return 0LL;
    v17 = -2147024882;
    v18 = 4123LL;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1018,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
