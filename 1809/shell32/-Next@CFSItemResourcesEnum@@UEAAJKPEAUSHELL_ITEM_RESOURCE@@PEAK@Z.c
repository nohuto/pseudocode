/*
 * XREFs of ?Next@CFSItemResourcesEnum@@UEAAJKPEAUSHELL_ITEM_RESOURCE@@PEAK@Z @ 0x180422280
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CFSItemResourcesEnum::Next(
        CFSItemResourcesEnum *this,
        __int64 a2,
        struct SHELL_ITEM_RESOURCE *a3,
        unsigned int *a4)
{
  struct _DSA *v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edx
  GUID *ItemPtr; // rax
  __int64 v11; // rcx
  GUID v12; // xmm1

  v6 = (struct _DSA *)*((_QWORD *)this + 2);
  v7 = 1;
  if ( v6 )
    v8 = *(_DWORD *)v6;
  else
    v8 = 0;
  v9 = *((_DWORD *)this + 6);
  if ( v9 < v8 )
  {
    ItemPtr = (GUID *)g_pfn_DSA_GetItemPtr(v6, v9);
    v11 = 4LL;
    do
    {
      a3->guidType = *ItemPtr;
      *(GUID *)a3->szName = ItemPtr[1];
      *(GUID *)&a3->szName[8] = ItemPtr[2];
      *(GUID *)&a3->szName[16] = ItemPtr[3];
      *(GUID *)&a3->szName[24] = ItemPtr[4];
      *(GUID *)&a3->szName[32] = ItemPtr[5];
      *(GUID *)&a3->szName[40] = ItemPtr[6];
      a3 = (struct SHELL_ITEM_RESOURCE *)((char *)a3 + 128);
      v12 = ItemPtr[7];
      ItemPtr += 8;
      *(GUID *)&a3[-1].szName[252] = v12;
      --v11;
    }
    while ( v11 );
    a3->guidType = *ItemPtr;
    *(_QWORD *)a3->szName = *(_QWORD *)&ItemPtr[1].Data1;
    ++*((_DWORD *)this + 6);
    return 0;
  }
  return v7;
}
