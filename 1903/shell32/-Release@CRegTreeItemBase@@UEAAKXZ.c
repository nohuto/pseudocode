/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x1803080A0
 * Callers:
 *     CThemesRegTreeItem_CreateInstance @ 0x180308370 (CThemesRegTreeItem_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
