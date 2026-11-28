/*
 * XREFs of ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801696B4
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18014D7F4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x180167A7C (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180169850 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetFiltersFromIDList(const _ITEMID_CHILD *pidl, IFilterCondition ***prgpfc, unsigned int *pcItems)
{
  int v5; // ebx
  const _HIDDENITEMID *v6; // rax
  __int64 cb; // rdx
  IStream *v8; // rax
  IStream *v9; // rdi
  IFilterCondition **v10; // rsi
  unsigned int v11; // ebp
  unsigned int v12; // edx
  int v13; // eax
  unsigned int cItems; // [rsp+58h] [rbp+10h] BYREF
  IFilterCondition **rgpfc; // [rsp+60h] [rbp+18h] BYREF

  *prgpfc = 0LL;
  *pcItems = 0;
  v5 = 1;
  v6 = ILFindHiddenIDOn(pidl, IDLHID_FILTERDATA, (int)pcItems);
  if ( v6 )
  {
    if ( !v6->wVersion )
    {
      cb = v6->cb;
      if ( cb != 8 )
      {
        v5 = -2147024882;
        v8 = SHCreateMemStream((const BYTE *)&v6[1], (int)cb - 8);
        v9 = v8;
        if ( v8 )
        {
          IStream_Reset(v8);
          cItems = 0;
          v5 = IStream_Read(v9, &cItems, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( cItems )
            {
              rgpfc = 0LL;
              if ( is_mul_ok(cItems, 8uLL) )
              {
                v5 = CTCoAllocPolicy::Alloc((void *)cItems, 1, 8LL * cItems, (void **)&rgpfc);
                if ( v5 >= 0 )
                {
                  v10 = rgpfc;
                  v11 = 0;
                  while ( 1 )
                  {
                    v12 = cItems;
                    if ( v11 >= cItems )
                      break;
                    v13 = SHLoadFilterFromStream(v9, (const _GUID *)cItems, (void **)&v10[v11++]);
                    v5 = v13;
                    if ( v13 < 0 )
                    {
                      v12 = cItems;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    FreeFilterArray(v10, v12);
                  }
                  else
                  {
                    *prgpfc = v10;
                    *pcItems = v12;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          v9->Release(v9);
        }
      }
    }
  }
  return (unsigned int)v5;
}
