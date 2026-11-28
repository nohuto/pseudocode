/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x180301670
 * Callers:
 *     CThemesRegTreeItem_CreateInstance @ 0x180301940 (CThemesRegTreeItem_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( !(_DWORD)result )
  {
    (*(void (__fastcall **)(CRegTreeItemBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
