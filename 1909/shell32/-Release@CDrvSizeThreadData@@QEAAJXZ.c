/*
 * XREFs of ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x1802830A0
 * Callers:
 *     ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x180281F00 (-DrvSizeThreadProc@@YAKPEAX@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802839E0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180283030 (-Release@CDriveProps@@QEAAKXZ.c)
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
    operator delete(this);
  }
  return v2;
}
