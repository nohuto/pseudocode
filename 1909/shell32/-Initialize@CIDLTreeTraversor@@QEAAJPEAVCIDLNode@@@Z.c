/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180032C40
 * Callers:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18003C3A0 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800953F0 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180095938 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180097544 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180098AC0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18009A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18009CB90 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1934 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  struct CIDLNode *v2; // rdi
  int v4; // esi
  HDPA v5; // rax
  HDPA v6; // rbx
  __int64 **v7; // rax
  __int64 *v8; // rcx
  __int64 *v9; // rdx
  struct CIDLNode *v10; // rcx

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
          v8 = v7[1];
          if ( v8 )
          {
            v9 = (__int64 *)*v8;
          }
          else
          {
            if ( !*v7 )
              goto LABEL_12;
            v9 = (__int64 *)**v7;
          }
          v7[1] = v9;
          if ( v9 )
            break;
LABEL_12:
          operator delete(v7, 0x10uLL);
          if ( *(int *)v6 <= 0 )
          {
            v7 = 0LL;
LABEL_25:
            v4 = 1;
            goto LABEL_14;
          }
          v7 = (__int64 **)g_pfn_DPA_DeletePtr(v6, *(_DWORD *)v6 - 1);
          if ( !v7 )
            goto LABEL_25;
LABEL_14:
          v10 = 0LL;
          if ( v7 )
            v10 = v2;
          v2 = v10;
          if ( v4 )
            goto LABEL_20;
        }
        v2 = (struct CIDLNode *)(v9 + 1);
        if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v7) == -1 || DPA_InsertPtr(*this, 0x7FFFFFFF, v2) == -1 )
          goto LABEL_26;
LABEL_20:
        if ( !v2 )
        {
LABEL_21:
          g_pfn_DPA_DestroyCallback(v6, CIDLTreeTraversor::_DestroyKidWalkerStackElement, 0LL);
          return (unsigned int)v4;
        }
      }
    }
  }
  return (unsigned int)v4;
}
