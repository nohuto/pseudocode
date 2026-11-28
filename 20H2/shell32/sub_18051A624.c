/*
 * XREFs of sub_18051A624 @ 0x18051A624
 * Callers:
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHValidateUNC @ 0x180269460 (SHValidateUNC.c)
 *     sub_180519F30 @ 0x180519F30 (sub_180519F30.c)
 */

__int64 __fastcall sub_18051A624(__int64 a1, IUnknown *a2, __int64 *a3)
{
  volatile __int64 *v3; // rsi
  const ITEMIDLIST *v5; // rdx
  const ITEMIDLIST *v7; // rcx
  BOOL v9; // eax
  char *v10; // rcx
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // r8
  LPITEMIDLIST i; // rbx
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  v3 = (volatile __int64 *)(a1 + 8);
  *a3 = 0LL;
  v5 = *(const ITEMIDLIST **)(a1 + 16);
  v7 = *(const ITEMIDLIST **)(a1 + 8);
  pidl = 0LL;
  v9 = ILIsEqual(v7, v5);
  v10 = *(char **)(a1 + 16);
  if ( v9 )
  {
    v12 = sub_1800D0680(v10, &pidl);
    if ( (*(_DWORD *)a1 == 16 || *(_DWORD *)a1 == 4) && !sub_180519F30(*(ITEMIDLIST **)(a1 + 16), v11, v13) )
    {
      i = pidl;
      ILRemoveLastID(pidl);
    }
    else
    {
      i = pidl;
    }
LABEL_17:
    if ( v12 >= 0 )
    {
      v12 = SHGetNameFromIDList(i, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
      if ( v12 >= 0 )
      {
        if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
        {
          *a3 = (__int64)i;
          i = 0LL;
        }
        else
        {
          v12 = sub_1800A91C4(&i->mkid.cb, a3);
          if ( v12 >= 0 && IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_1805F5240, &ppvOut) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   &stru_1805F46A0,
                   &punk) >= 0 )
            {
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                sub_1800B6BDC(v3, &ppidl->mkid.cb);
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        CoTaskMemFree(pidl);
      }
      CoTaskMemFree(i);
    }
    return (unsigned int)v12;
  }
  v12 = sub_1800D0680(v10, &pidl);
  if ( v12 >= 0 )
  {
    v15 = sub_180055870(*(unsigned __int16 **)(a1 + 16), *(unsigned __int16 **)v3, 0);
    if ( v15 && *v15 )
    {
      CoTaskMemFree(pidl);
      v12 = sub_1800D0680(*(char **)v3, &pidl);
    }
    if ( v12 >= 0 )
    {
      for ( i = pidl; !sub_180519F30(i, v16, v17) && i && i->mkid.cb; ILRemoveLastID(i) )
        ;
      goto LABEL_17;
    }
  }
  return (unsigned int)v12;
}
