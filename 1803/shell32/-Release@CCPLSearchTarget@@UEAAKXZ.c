/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x1800D5300
 * Callers:
 *     ?s_CreateInstance@CCPLSearchTarget@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4D7C (-s_CreateInstance@CCPLSearchTarget@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x1800F1410 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
