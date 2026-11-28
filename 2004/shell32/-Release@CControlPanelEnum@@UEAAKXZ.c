/*
 * XREFs of ?Release@CControlPanelEnum@@UEAAKXZ @ 0x180103BC0
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1801035B8 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CControlPanelEnum@@W7EAAKXZ @ 0x180132FD0 (-Release@CControlPanelEnum@@W7EAAKXZ.c)
 * Callees:
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x180103C08 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CControlPanelEnum::Release(CControlPanelEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CControlPanelEnum::~CControlPanelEnum(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return v2;
}
