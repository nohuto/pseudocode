/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18027E3F0
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800600E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180061BB0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180063770 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180063B18 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800656BC (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180066050 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180066F2C (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180069B70 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180017830 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  __int64 v2; // rsi
  int v5; // edi
  HDPA v6; // rax
  struct _DPA *v7; // rbx
  __int64 ***v8; // rax
  __int64 ***v9; // r9
  int v10; // eax
  void *v11; // rcx

  v2 = (__int64)a2;
  if ( !a2 )
    return 2147942487LL;
  v5 = -2147467259;
  v6 = g_pfn_DPA_Create(10);
  *this = v6;
  if ( v6 )
  {
    v7 = g_pfn_DPA_Create(10);
    if ( v7 )
    {
      v5 = 0;
      do
      {
        if ( v5 < 0 )
          break;
        v8 = (__int64 ***)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v8[1] = 0LL;
          *v8 = (__int64 **)(v2 + 32);
        }
        else
        {
          v9 = 0LL;
        }
        if ( !v9 )
          v5 = -2147024882;
        if ( !v5 )
        {
          do
          {
            LOBYTE(v10) = CLinkedWalk<CIDLNode>::Step(v9);
            if ( v10 )
              break;
            CZeroInitNew::operator delete(v11, (const struct std::nothrow_t *)0x10);
            if ( *(int *)v7 <= 0 )
              v9 = 0LL;
            else
              v9 = (__int64 ***)g_pfn_DPA_DeletePtr(v7, *(_DWORD *)v7 - 1);
            if ( !v9 )
              v5 = 1;
            v2 &= -(__int64)(v9 != 0LL);
          }
          while ( !v5 );
          if ( !v5 )
          {
            v2 = (unsigned __int64)(v9[1] + 1) & -(__int64)(v9[1] != 0LL);
            if ( DPA_InsertPtr(v7, 0x7FFFFFFF, v9) == -1 )
            {
              v5 = -2147024882;
            }
            else if ( DPA_InsertPtr(*this, 0x7FFFFFFF, (void *)v2) == -1 )
            {
              v5 = -2147024882;
            }
          }
        }
      }
      while ( v2 );
      g_pfn_DPA_DestroyCallback(v7, CIDLTreeTraversor::_DestroyKidWalkerStackElement, 0LL);
    }
  }
  return (unsigned int)v5;
}
