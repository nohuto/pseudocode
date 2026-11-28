/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x1800F7580
 * Callers:
 *     ?s_CreateInstance@CCPLSearchTarget@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7464 (-s_CreateInstance@CCPLSearchTarget@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x180131510 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v1;
}
