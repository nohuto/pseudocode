/*
 * XREFs of ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800C41B0
 * Callers:
 *     ?GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003685C (-GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800C41B0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800C41B0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLNode::_InitSF(CIDLNode *this, __int64 a2)
{
  __int64 result; // rax
  char *v3; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rcx

  result = 0LL;
  v3 = (char *)this + 16;
  if ( !*((_QWORD *)this + 2) )
  {
    v5 = *((_QWORD *)this + 3);
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 1);
      result = CIDLNode::_InitSF(*((CIDLNode **)this + 3));
      if ( (int)result < 0 )
        return result;
      v7 = *(_QWORD *)(v5 + 16);
      ++*(_DWORD *)v5;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, char *))(*(_QWORD *)v7 + 40LL))(
                 v7,
                 v6,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 v3);
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker((char *)this + 16, a2);
    }
    if ( (int)result >= 0 )
      ++*(_DWORD *)this;
  }
  return result;
}
