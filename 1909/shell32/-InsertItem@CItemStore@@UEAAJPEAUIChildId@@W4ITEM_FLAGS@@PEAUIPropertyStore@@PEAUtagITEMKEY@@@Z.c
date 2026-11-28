/*
 * XREFs of ?InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x18036CF00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_SetCriticalSection@@YAJPEAUICriticalSection@@PEAUIUnknown@@@Z @ 0x18036CD84 (-IUnknown_SetCriticalSection@@YAJPEAUICriticalSection@@PEAUIUnknown@@@Z.c)
 *     ?_SelectEntry@CItemStore@@AEAAXHPEAUITEMENTRY@@@Z @ 0x18036E8B4 (-_SelectEntry@CItemStore@@AEAAXHPEAUITEMENTRY@@@Z.c)
 */

__int64 __fastcall CItemStore::InsertItem(__int64 a1, __int64 a2, int a3, struct IUnknown *a4, int *a5)
{
  int v9; // esi
  int *v10; // r14
  struct _DSA *v11; // rcx
  int inserted; // eax
  int v13; // edx
  PVOID ItemPtr; // rdi
  _BYTE pitem[64]; // [rsp+20h] [rbp-98h] BYREF
  int v17; // [rsp+60h] [rbp-58h]

  *(_QWORD *)a5 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v9 = 0;
  v10 = (int *)(a1 + 68);
  if ( *(_DWORD *)(a1 + 68) == -1 )
  {
    memset_0(pitem, 0, 0x48uLL);
    v11 = *(struct _DSA **)(a1 + 56);
    v17 = -1;
    inserted = DSA_InsertItem(v11, 0x7FFFFFFF, pitem);
    if ( a1 != -68 )
      *v10 = inserted;
    if ( inserted != -1 )
      goto LABEL_7;
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
    *(_DWORD *)(a1 + 68) = -1;
    goto LABEL_12;
  }
LABEL_7:
  v13 = *v10;
  *a5 = *v10;
  a5[1] = *(_DWORD *)(a1 + 64);
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 56), v13);
  *v10 = *((_DWORD *)ItemPtr + 16);
  *((_DWORD *)ItemPtr + 16) = (*(_DWORD *)(a1 + 64))++;
  *(_QWORD *)ItemPtr = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  IUnknown_SetCriticalSection(*(struct ICriticalSection **)(a1 + 48), a4);
  IUnknown_Set((IUnknown **)ItemPtr + 3, a4);
  if ( (a3 & 4) != 0 )
  {
    CItemStore::_SelectEntry((CItemStore *)a1, *a5, (struct ITEMENTRY *)ItemPtr);
  }
  else
  {
    *((_DWORD *)ItemPtr + 15) = -1;
    *((_DWORD *)ItemPtr + 14) = -1;
  }
  *((_DWORD *)ItemPtr + 4) = a3 | 1;
LABEL_12:
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v9;
}
