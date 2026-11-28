/*
 * XREFs of ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x1802B3090
 * Callers:
 *     ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x1802B1E20 (-DrvSizeThreadProc@@YAKPEAX@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802B39D0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802B3020 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CDrvSizeThreadData::Release(CDrvSizeThreadData *this)
{
  unsigned __int32 v2; // edi
  CDriveProps *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    v3 = (CDriveProps *)*((_QWORD *)this + 4);
    if ( v3 )
      CDriveProps::Release(v3);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
