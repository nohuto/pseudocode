/*
 * XREFs of ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180483900
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008E2B8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008F370 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180096BA8 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800E5998 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18025134C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     BindCtx_GetMode @ 0x180335FC8 (BindCtx_GetMode.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804824D0 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180482980 (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 *     ?GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180482E20 (-GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::ParseDisplayName(
        char **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Segment; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // edi
  HLOCAL v15; // r12
  __int64 v16; // r9
  LPVOID v17; // r15
  ITEMIDLIST *v18; // rdi
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  void *v23; // [rsp+60h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-11h] BYREF

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  Segment = -2147467263;
  if ( (int)GetObjectFromBindCtx(a3, L"ParseOriginalItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) < 0 )
  {
    v23 = 0LL;
    GetObjectFromBindCtx(a3, L"UsersFilesDescription", &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, &v23);
    if ( v23 || (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a4[v13] );
      v14 = v13 + 1;
      Segment = _AllocStringWorker<CTLocalAllocPolicy>(
                  1LL,
                  v12,
                  0LL,
                  (unsigned int)(v13 + 1),
                  1LL,
                  (STRSAFE_LPWSTR *)&hMem);
      if ( Segment >= 0 )
      {
        v15 = hMem;
        pv = a4;
        Segment = NextSegment((char **)&pv, (char *)hMem, v14, 0);
        if ( Segment >= 0 )
        {
          if ( (unsigned int)BindCtx_ContainsObject(a3, L"GHOSTED:1") )
            v16 = 1LL;
          else
            v16 = (unsigned int)BindCtx_ContainsObject(a3, L"GHOSTED:0")
                ? 2LL
                : (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096;
          Segment = CHomeGroupUserFolder::CreateItemFromData(
                      (__int64)(this - 3),
                      (__int64)v15,
                      (__int64)v23,
                      v16,
                      &ppidl);
          if ( Segment >= 0 )
          {
            v17 = pv;
            if ( pv )
            {
              v18 = ppidl;
              Segment = CHomeGroupUserFolder::BindToObject(
                          (CHomeGroupUserFolder *)this,
                          (const struct _ITEMIDLIST_RELATIVE *)ppidl,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &hMem);
              if ( Segment >= 0 )
              {
                Segment = (*(__int64 (__fastcall **)(HLOCAL, HWND, struct IBindCtx *, LPVOID, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                            hMem,
                            a2,
                            a3,
                            v17,
                            0LL,
                            &pv,
                            a7);
                if ( Segment >= 0 )
                {
                  Segment = SHILCombine(v18, (const ITEMIDLIST *)pv, a6);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
              }
            }
            else
            {
              if ( a7 )
                CHomeGroupUserFolder::GetAttributesOf(
                  (CHomeGroupUserFolder *)this,
                  1u,
                  (const struct _ITEMID_CHILD **)&ppidl,
                  a7);
              v18 = 0LL;
              *a6 = (struct _ITEMIDLIST_RELATIVE *)ppidl;
            }
            CoTaskMemFree(v18);
          }
        }
        LocalFree(v15);
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v23);
  }
  else
  {
    Segment = SHGetIDListFromObject(punk, &ppidl);
    if ( Segment >= 0 )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(this[9], ppidl, 0);
      if ( v11 && *(_WORD *)v11 )
        Segment = SHILClone(v11, a6);
      else
        Segment = -2147467259;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Segment;
}
