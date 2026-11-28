/*
 * XREFs of ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z @ 0x1801CCBC0
 * Callers:
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1801CCA18 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1801CD548 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     SHReplaceFilterInIDList @ 0x180266080 (SHReplaceFilterInIDList.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005AFE8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ILCloneFirst @ 0x180092830 (ILCloneFirst.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1800EF220 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ILExpungeRemovedHiddenIDs @ 0x18019ACB4 (ILExpungeRemovedHiddenIDs.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BD800 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 */

__int64 __fastcall SHCreateIDListWithFilters(
        const ITEMIDLIST *a1,
        struct IUnknown **a2,
        int a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT HGlobalFromStream; // ebx
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rdi
  const struct _HIDDENITEMID *v9; // rax
  int v10; // esi
  int v11; // eax
  SIZE_T v12; // rsi
  const struct _HIDDENITEMID *v13; // rax
  struct _ITEMID_CHILD *v14; // rax
  LPSTREAM ppstm; // [rsp+20h] [rbp-30h] BYREF
  HGLOBAL phglobal; // [rsp+28h] [rbp-28h] BYREF
  int v18; // [rsp+30h] [rbp-20h] BYREF
  _DWORD pv[2]; // [rsp+38h] [rbp-18h] BYREF

  v18 = a3;
  *a4 = 0LL;
  HGlobalFromStream = -2147024882;
  v7 = ILCloneFirst(a1);
  v8 = (ITEMIDLIST *)v7;
  if ( v7 )
  {
    v9 = ILFindHiddenIDOn(v7, -1091633136);
    if ( v9 )
    {
      *((_DWORD *)v9 + 1) = -1091633152;
      ILExpungeRemovedHiddenIDs(v8);
    }
    if ( a2 && v18 )
    {
      HGlobalFromStream = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( HGlobalFromStream >= 0 )
      {
        pv[0] = 0;
        pv[1] = -1091633136;
        HGlobalFromStream = IStream_Write(ppstm, pv, 8u);
        if ( HGlobalFromStream >= 0 )
        {
          HGlobalFromStream = IStream_Write(ppstm, &v18, 4u);
          if ( HGlobalFromStream >= 0 )
          {
            v10 = 0;
            do
            {
              if ( v10 >= v18 )
                break;
              v11 = IUnknown_SaveToStream(ppstm, 0, *a2);
              ++v10;
              ++a2;
              HGlobalFromStream = v11;
            }
            while ( v11 >= 0 );
            if ( HGlobalFromStream >= 0 )
            {
              HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
              if ( HGlobalFromStream >= 0 )
              {
                HGlobalFromStream = -2147467259;
                v12 = GlobalSize(phglobal);
                if ( v12 - 1 <= 0xFFFD )
                {
                  v13 = (const struct _HIDDENITEMID *)GlobalLock(phglobal);
                  if ( v13 )
                  {
                    *(_WORD *)v13 = v12;
                    v14 = ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)v8, v13);
                    v8 = (ITEMIDLIST *)v14;
                    if ( v14 )
                    {
                      HGlobalFromStream = 0;
                      *a4 = v14;
                      v8 = 0LL;
                    }
                    GlobalUnlock(phglobal);
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
    else
    {
      *a4 = (struct _ITEMID_CHILD *)v8;
      HGlobalFromStream = 0;
      v8 = 0LL;
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)HGlobalFromStream;
}
