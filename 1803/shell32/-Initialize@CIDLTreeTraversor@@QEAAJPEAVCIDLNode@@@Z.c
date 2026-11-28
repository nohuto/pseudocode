/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FA54 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18002FD90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003045C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800309DC (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18009478C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  __int64 v2; // rbp
  int v4; // edi
  HDPA v5; // rax
  struct _DPA *v6; // rbx
  __int64 **v7; // rax
  __int64 **v8; // rsi
  __int64 *v9; // rax
  __int64 *v10; // rax
  HANDLE ProcessHeap; // rax

  v2 = (__int64)a2;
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
      do
      {
        if ( v4 < 0 )
          break;
        v7 = (__int64 **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( v7 )
        {
          v7[1] = 0LL;
          *v7 = (__int64 *)(v2 + 32);
        }
        else
        {
          v8 = 0LL;
        }
        if ( !v8 )
          v4 = -2147024882;
        if ( !v4 )
        {
          do
          {
            v9 = v8[1];
            if ( v9 || (v9 = *v8) != 0LL )
            {
              v10 = (__int64 *)*v9;
              v8[1] = v10;
              if ( v10 )
                break;
            }
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v8);
            if ( *(int *)v6 <= 0 )
              v8 = 0LL;
            else
              v8 = (__int64 **)g_pfn_DPA_DeletePtr(v6, *(_DWORD *)v6 - 1);
            if ( !v8 )
              v4 = 1;
            v2 &= -(__int64)(v8 != 0LL);
          }
          while ( !v4 );
          if ( !v4 )
          {
            v2 = (unsigned __int64)(v8[1] + 1) & -(__int64)(v8[1] != 0LL);
            if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v8) == -1 )
            {
              v4 = -2147024882;
            }
            else if ( DPA_InsertPtr(*this, 0x7FFFFFFF, (void *)v2) == -1 )
            {
              v4 = -2147024882;
            }
          }
        }
      }
      while ( v2 );
      g_pfn_DPA_DestroyCallback(v6, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    }
  }
  return (unsigned int)v4;
}
