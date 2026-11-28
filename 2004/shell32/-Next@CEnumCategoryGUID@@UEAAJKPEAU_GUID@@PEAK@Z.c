/*
 * XREFs of ?Next@CEnumCategoryGUID@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18023F880
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CEnumCategoryGUID::Next(
        CEnumCategoryGUID *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v10; // edi
  int v11; // edx
  struct _DSA *v12; // rcx
  struct _GUID *ItemPtr; // rax
  struct _GUID *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  if ( !*((_QWORD *)this + 2) )
    return 1LL;
  v10 = 0;
  if ( a2 )
  {
    v11 = *((_DWORD *)this + 6);
    do
    {
      v12 = (struct _DSA *)*((_QWORD *)this + 2);
      if ( v11 >= *(_DWORD *)v12 )
        break;
      ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(v12, v11);
      v14 = ItemPtr;
      v15 = *(_QWORD *)&ItemPtr[1].Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v15 )
        v15 = *(_QWORD *)ItemPtr[1].Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v15 )
      {
        v16 = v10++;
        a3[v16] = *v14;
      }
      v11 = ++*((_DWORD *)this + 6);
    }
    while ( v10 < a2 );
  }
  if ( a4 )
    *a4 = v10;
  LOBYTE(v4) = v10 != a2;
  return v4;
}
