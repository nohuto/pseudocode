/*
 * XREFs of ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x18038DCBC
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x18038E734 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CConflictResolutionDlg::_CompareDates(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v3; // rdx
  char v5; // si
  __int16 v6; // ax
  int v7; // eax

  v3 = *((_QWORD *)this + 43);
  v5 = 0;
  v6 = *(_WORD *)(a2 + 232);
  if ( v3 )
  {
    if ( v6 )
    {
      v7 = PropVariantCompareEx(
             (const PROPVARIANT *const)(a2 + 232),
             (const PROPVARIANT *const)(v3 + 232),
             PVCU_DEFAULT,
             0);
      if ( v7 )
      {
        v5 = 1;
        if ( v7 > 0 )
          *((_QWORD *)this + 43) = a2;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 43) = a2 & -(__int64)(v6 != 0);
  }
  return v5;
}
