/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x18006EB30
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x18006DD40 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x18006E754 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800A4960 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this, 0x58uLL);
  }
  return v2;
}
