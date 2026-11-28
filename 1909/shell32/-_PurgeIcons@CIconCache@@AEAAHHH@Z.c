/*
 * XREFs of ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802466D4
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800C8904 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800A4AD0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800A7634 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     PurgeSystemIcon @ 0x1800FBB38 (PurgeSystemIcon.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ResetFileClassIcon @ 0x180417268 (ResetFileClassIcon.c)
 */

__int64 __fastcall CIconCache::_PurgeIcons(CIconCache *this, int a2, int a3)
{
  __int64 v6; // rdi
  int StockImageIndex; // r13d
  unsigned int v8; // esi
  unsigned int v9; // ebx
  struct _DSA *v10; // rcx
  signed int v11; // eax
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  RECOVERY_ENTRY *v15; // rbp
  __int64 v16; // rax
  int v17; // eax
  _DWORD *v18; // rax

  v6 = 0LL;
  StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
  v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
LABEL_2:
  while ( 1 )
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 5);
    ++v9;
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( (int)v9 >= v11 || (int)v8 >= a3 )
      return v8;
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v10, v9);
    v15 = ItemPtr;
    if ( (!*((_WORD *)ItemPtr + 1) || a2) && (*(_BYTE *)ItemPtr & 3) != 0 )
    {
      while ( 1 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + v16) + 304LL))(
                *(_QWORD *)(v6 + v16),
                v9,
                v9,
                8LL);
        if ( v17 >= 0 && (__int16)v17 > 0 )
          break;
        v6 += 8LL;
        if ( v6 >= 48 )
        {
          if ( StockImageIndex != v9 )
          {
            ResetFileClassIcon(v9);
            PurgeSystemIcon(v9);
            RECOVERY_ENTRY::Destruct(v15, *((struct _HashTable ***)this + 7));
            v18 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v9);
            v6 = 0LL;
            ++v8;
            *(_WORD *)v18 = 0;
            v18[4] = *((_DWORD *)this + 12);
            *((_DWORD *)this + 12) = v9;
            goto LABEL_2;
          }
          break;
        }
      }
      v6 = 0LL;
    }
  }
}
