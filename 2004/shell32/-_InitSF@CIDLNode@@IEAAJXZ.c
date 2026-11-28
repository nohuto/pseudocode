/*
 * XREFs of ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180095938
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180065C20 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800950F8 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180095938 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180095938 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLNode::_InitSF(CIDLNode *this)
{
  __int64 result; // rax
  char *v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rcx

  result = 0LL;
  v2 = (char *)this + 16;
  if ( !*((_QWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 )
    {
      v5 = *((_QWORD *)this + 1);
      result = CIDLNode::_InitSF(*((CIDLNode **)this + 3));
      if ( (int)result < 0 )
        return result;
      v6 = *(_QWORD *)(v4 + 16);
      ++*(_DWORD *)v4;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, char *))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 v5,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 v2);
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker((char *)this + 16);
    }
    if ( (int)result >= 0 )
      ++*(_DWORD *)this;
  }
  return result;
}
