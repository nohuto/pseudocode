/*
 * XREFs of ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x18053CF2C
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x18053C2AC (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18053CFC4 (-s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

bool __fastcall CFileSource::s_CompareArrays(HDPA *a1, HDPA *a2)
{
  bool result; // al
  unsigned int v5; // esi
  int v6; // ecx
  unsigned int i; // ebp
  const struct _ITEMIDLIST_ABSOLUTE *Ptr; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax

  result = a1 == a2;
  if ( a1 != a2 )
  {
    v5 = *a1 ? *(_DWORD *)*a1 : 0;
    v6 = *a2 ? *(_DWORD *)*a2 : 0;
    result = v5 == v6;
    for ( i = 0; result; ++i )
    {
      if ( i >= v5 )
        break;
      Ptr = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a2, i);
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a1, i);
      result = CFileSource::s_CompareItems(v9, Ptr);
    }
  }
  return result;
}
