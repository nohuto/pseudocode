/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802ED018
 * Callers:
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802EC9F8 (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802ECC6C (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1802ED9E0 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800E494C (-RevokeFromGIT@@YAXK@Z.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::Release(CNavigateAndSelectAsync *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    RevokeFromGIT(*((_DWORD *)this + 1));
    RevokeFromGIT(*((_DWORD *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
