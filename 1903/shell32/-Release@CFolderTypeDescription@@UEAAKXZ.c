/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x18009B5A0
 * Callers:
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ @ 0x18011A8C0 (-Release@CFolderTypeDescription@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1801EA68C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
    *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
    CFolderTypeDescription::_Reset(this);
    operator delete(this, 0x4B0uLL);
  }
  return v2;
}
