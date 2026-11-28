/*
 * XREFs of ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x18003EC20
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003D248 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::GetString(HDSA *this, int a2, const unsigned __int16 *a3, unsigned __int16 **a4)
{
  unsigned int v5; // ebx
  HKEY *ItemPtr; // rax
  int v9; // eax
  unsigned int *v11; // [rsp+28h] [rbp-10h]

  v5 = 0;
  *a4 = 0LL;
  if ( !*((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1) )
    return 2147943568LL;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*this, a2);
  v9 = SHRegAllocData(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2, (void **)a4, v11);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v5;
}
