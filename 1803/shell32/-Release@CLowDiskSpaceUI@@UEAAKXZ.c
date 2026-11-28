/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800636F0
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18002AC40 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1801C7910 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::Release(CLowDiskSpaceUI *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLowDiskSpaceUI::`vftable';
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
      CloseHandle(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
