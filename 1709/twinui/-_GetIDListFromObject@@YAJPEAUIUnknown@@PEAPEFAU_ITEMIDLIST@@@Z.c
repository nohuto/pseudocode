/*
 * XREFs of ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x18020A920
 * Callers:
 *     PropVariantToIDList @ 0x18020AA38 (PropVariantToIDList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIDListFromObject(IUnknown *punk, _ITEMIDLIST_ABSOLUTE **ppidl)
{
  int v4; // edi
  void (*Release)(void); // rax
  IPersistIDList *pperid; // [rsp+30h] [rbp+8h] BYREF
  IPersistFolder2 *ppf; // [rsp+38h] [rbp+10h] BYREF

  *ppidl = 0LL;
  v4 = -2147467262;
  if ( punk )
  {
    if ( punk->QueryInterface(punk, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&pperid) >= 0 )
    {
      v4 = pperid->GetIDList(pperid, ppidl);
      Release = (void (*)(void))pperid->Release;
LABEL_8:
      Release();
      return (unsigned int)v4;
    }
    if ( punk->QueryInterface(punk, &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f, (void **)&ppf) >= 0 )
    {
      v4 = ppf->GetCurFolder(ppf, ppidl);
      if ( v4 >= 1 )
        v4 = -2147467259;
      Release = (void (*)(void))ppf->Release;
      goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}
