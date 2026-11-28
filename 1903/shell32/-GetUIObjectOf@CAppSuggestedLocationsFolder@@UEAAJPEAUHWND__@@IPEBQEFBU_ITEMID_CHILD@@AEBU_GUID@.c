/*
 * XREFs of ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18037EF70
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x180011EF0 (SHCreateDataObject.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180070330 (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18037F6D8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  GUID *v11; // rdx
  void *v12; // rcx
  struct _ITEMID_CHILD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  struct _ITEMID_CHILD *v19; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  struct _ITEMID_CHILD *v21; // [rsp+50h] [rbp-28h] BYREF
  void *v22; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-18h] BYREF

  v8 = -2147467263;
  v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v9 )
  {
    if ( a3 != 1 )
      return (unsigned int)v8;
    v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( v10 )
    {
      v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( !v14 )
        goto LABEL_32;
      v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
        v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
      if ( !v15 )
        goto LABEL_32;
      v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
        v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
      if ( !v16 )
      {
LABEL_32:
        v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               (CAppSuggestedLocationsFolder *)this,
               *a4,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&v19,
               &v21);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v8 = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, HWND, __int64, struct _ITEMID_CHILD **, GUID *, unsigned int *, LPVOID *))(*(_QWORD *)v19 + 80LL))(
               v19,
               a2,
               1LL,
               &v21,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a6,
               &pv);
        if ( v8 >= 0 )
        {
          v8 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))pv)(pv, riid, ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v19 + 16LL))(v19);
        v13 = v21;
LABEL_36:
        CoTaskMemFree(v13);
        return (unsigned int)v8;
      }
      v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
             (CAppSuggestedLocationsFolder *)this,
             *a4,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &pv,
             &v19);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v17 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, struct _ITEMID_CHILD **, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)pv + 80LL))(
              pv,
              a2,
              1LL,
              &v19,
              riid,
              a6,
              ppv);
      v12 = pv;
      v8 = v17;
    }
    else
    {
      v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
             (CAppSuggestedLocationsFolder *)this,
             *a4,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&v21,
             &v19);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v23 = 0x20000000;
      v8 = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, __int64, struct _ITEMID_CHILD **, int *))(*(_QWORD *)v21 + 72LL))(
             v21,
             1LL,
             &v19,
             &v23);
      if ( v8 >= 0 )
      {
        v8 = SHFullIDListFromFolderAndRelativeItem(
               (IUnknown *)v21,
               (const ITEMIDLIST *)v19,
               (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( v8 >= 0 )
        {
          v11 = &CLSID_FolderShortcut;
          if ( (v23 & 0x20000000) == 0 )
            v11 = &CLSID_ShellLink;
          v8 = SHCoCreateInstance(0LL, v11, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &v22);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v22 + 40LL))(v22, pv);
            if ( v8 >= 0 )
              v8 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v22)(v22, riid, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          CoTaskMemFree(pv);
        }
      }
      v12 = v21;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = v19;
    goto LABEL_36;
  }
  return (unsigned int)SHCreateDataObject(this[8], a3, (LPCITEMIDLIST *)a4, 0LL, riid, ppv);
}
