/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180037710 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18003A180 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20 (-_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  struct CIDLNode *v2; // rsi
  int v4; // ebp
  HDPA v5; // rax
  HDPA v6; // rbx
  __int64 **v7; // rax
  __int64 **v8; // rdi
  __int64 *v9; // rax
  __int64 *v10; // rcx
  HANDLE ProcessHeap; // rax
  struct CIDLNode *v12; // rax

  v2 = a2;
  if ( !a2 )
    return 2147942487LL;
  v4 = -2147467259;
  v5 = g_pfn_DPA_Create(10);
  *this = v5;
  if ( v5 )
  {
    v6 = g_pfn_DPA_Create(10);
    if ( v6 )
    {
      v4 = 0;
      while ( 1 )
      {
        if ( v4 < 0 )
          goto LABEL_21;
        v7 = (__int64 **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( !v7 )
        {
LABEL_26:
          v4 = -2147024882;
          goto LABEL_20;
        }
        v7[1] = 0LL;
        *v7 = (__int64 *)((char *)v2 + 32);
        if ( v4 )
          goto LABEL_20;
        while ( 1 )
        {
          v9 = v8[1];
          if ( v9 )
          {
            v10 = (__int64 *)*v9;
          }
          else
          {
            if ( !*v8 )
              goto LABEL_12;
            v10 = (__int64 *)**v8;
          }
          v8[1] = v10;
          if ( v10 )
            break;
LABEL_12:
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v8);
          if ( *(int *)v6 <= 0 )
          {
            v8 = 0LL;
LABEL_25:
            v4 = 1;
            goto LABEL_14;
          }
          v8 = (__int64 **)g_pfn_DPA_DeletePtr(v6, *(_DWORD *)v6 - 1);
          if ( !v8 )
            goto LABEL_25;
LABEL_14:
          v12 = 0LL;
          if ( v8 )
            v12 = v2;
          v2 = v12;
          if ( v4 )
            goto LABEL_20;
        }
        v2 = (struct CIDLNode *)(v10 + 1);
        if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v8) == -1 || DPA_InsertPtr(*this, 0x7FFFFFFF, v2) == -1 )
          goto LABEL_26;
LABEL_20:
        if ( !v2 )
        {
LABEL_21:
          g_pfn_DPA_DestroyCallback(v6, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
          return (unsigned int)v4;
        }
      }
    }
  }
  return (unsigned int)v4;
}
