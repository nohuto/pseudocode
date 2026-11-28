/*
 * XREFs of ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x180042610
 * Callers:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180042544 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v6; // esi
  struct _DSA *v7; // rcx
  int v10; // ebx
  int v11; // edi
  _QWORD *ItemPtr; // rax
  struct _DSA *v13; // rcx
  int inserted; // eax
  unsigned int v15; // ecx
  int pitem; // [rsp+20h] [rbp-48h] BYREF
  __int16 v18; // [rsp+24h] [rbp-44h]
  __int16 v19; // [rsp+26h] [rbp-42h]
  int v20; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+30h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 8) & a4;
  v7 = *(struct _DSA **)a1;
  if ( v7 )
    v10 = *(_DWORD *)v7;
  else
    v10 = 0;
  v11 = 0;
  ItemPtr = g_pfn_DSA_GetItemPtr(v7, 0);
  if ( v10 <= 0 )
  {
LABEL_6:
    v13 = *(struct _DSA **)a1;
    v21 = a2;
    v19 = 0x8000;
    v20 = a5;
    pitem = a3;
    v18 = v6;
    inserted = DSA_InsertItem(v13, 0x7FFFFFFF, &pitem);
    v15 = -2147024882;
    if ( inserted >= 0 )
      return 0;
    return v15;
  }
  else
  {
    while ( ItemPtr[2] != a2 || *(_DWORD *)ItemPtr != a3 || *((unsigned __int16 *)ItemPtr + 2) != v6 )
    {
      ++v11;
      ItemPtr += 3;
      if ( v11 >= v10 )
        goto LABEL_6;
    }
    *((_DWORD *)ItemPtr + 2) = a5;
    return 1LL;
  }
}
