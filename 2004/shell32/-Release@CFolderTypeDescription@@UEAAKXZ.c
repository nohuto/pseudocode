/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800A6A50
 * Callers:
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ @ 0x18012D740 (-Release@CFolderTypeDescription@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18020CA5C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
    *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
    CFolderTypeDescription::_Reset(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x4B0);
  }
  return v2;
}
