/*
 * XREFs of ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x1803FBBF8
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803FC73C (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CConflictResolutionDlg::_CompareDates(CConflictResolutionDlg *this, const PROPVARIANT *a2)
{
  const PROPVARIANT *v3; // rdx
  char v5; // si
  VARTYPE vt; // ax
  int v7; // eax

  v3 = (const PROPVARIANT *)*((_QWORD *)this + 44);
  v5 = 0;
  vt = a2[10].vt;
  if ( v3 )
  {
    if ( vt )
    {
      v7 = PropVariantCompareEx(a2 + 10, v3 + 10, PVCU_DEFAULT, 0);
      if ( v7 )
      {
        v5 = 1;
        if ( v7 > 0 )
          *((_QWORD *)this + 44) = a2;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 44) = (unsigned __int64)a2 & -(__int64)(vt != 0);
  }
  return v5;
}
