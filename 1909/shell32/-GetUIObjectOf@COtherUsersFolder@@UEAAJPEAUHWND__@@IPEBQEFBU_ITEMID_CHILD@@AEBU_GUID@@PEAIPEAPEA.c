/*
 * XREFs of ?GetUIObjectOf@COtherUsersFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180334260
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800065B0 (SHCreateDataObject.c)
 *     AssocCreateForClasses @ 0x180086740 (AssocCreateForClasses.c)
 *     SHCreateDefaultContextMenu @ 0x1800894A0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180335484 (-_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  unsigned int v8; // r9d
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-51h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+80h] [rbp-1h] BYREF

  v8 = -2147467262;
  *ppv = 0LL;
  v9 = *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&riid->Data1 )
    v9 = *(_QWORD *)GUID_0000010e_0000_0000_c000_000000000046.Data4 - *(_QWORD *)riid->Data4;
  if ( !v9 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(this + 112), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v11 = *(_QWORD *)&GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1.Data1 == *(_QWORD *)&riid->Data1 )
      v11 = *(_QWORD *)GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1.Data4 - *(_QWORD *)riid->Data4;
    if ( !v11 )
      return (unsigned int)COtherUsersFolder::_GetIconExtractor(
                             (COtherUsersFolder *)(this - 24),
                             (const struct _ITEMID_CHILD *)*a4,
                             riid,
                             ppv);
    v12 = *(_QWORD *)&GUID_000214fa_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&GUID_000214fa_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&riid->Data1 )
      v12 = *(_QWORD *)GUID_000214fa_0000_0000_c000_000000000046.Data4 - *(_QWORD *)riid->Data4;
    if ( !v12 )
      return (unsigned int)COtherUsersFolder::_GetIconExtractor(
                             (COtherUsersFolder *)(this - 24),
                             (const struct _ITEMID_CHILD *)*a4,
                             riid,
                             ppv);
    v13 = *(_QWORD *)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57.Data1 == *(_QWORD *)&riid->Data1 )
      v13 = *(_QWORD *)GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57.Data4 - *(_QWORD *)riid->Data4;
    if ( !v13 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    v14 = *(_QWORD *)&GUID_000214e4_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&GUID_000214e4_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&riid->Data1 )
      v14 = *(_QWORD *)GUID_000214e4_0000_0000_c000_000000000046.Data4 - *(_QWORD *)riid->Data4;
    if ( !v14 )
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 24));
      pdcm.aKeys = 0LL;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  return v8;
}
