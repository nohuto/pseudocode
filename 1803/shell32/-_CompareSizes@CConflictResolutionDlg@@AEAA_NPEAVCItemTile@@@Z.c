/*
 * XREFs of ?_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x18038DD44
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x18038E734 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CConflictResolutionDlg::_CompareSizes(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v3; // rdx
  char v5; // si
  __int16 v6; // ax
  int v7; // eax

  v3 = *((_QWORD *)this + 44);
  v5 = 0;
  v6 = *(_WORD *)(a2 + 208);
  if ( v3 )
  {
    if ( v6 )
    {
      v7 = PropVariantCompareEx(
             (const PROPVARIANT *const)(a2 + 208),
             (const PROPVARIANT *const)(v3 + 208),
             PVCU_DEFAULT,
             0);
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
    *((_QWORD *)this + 44) = a2 & -(__int64)(v6 != 0);
  }
  return v5;
}
