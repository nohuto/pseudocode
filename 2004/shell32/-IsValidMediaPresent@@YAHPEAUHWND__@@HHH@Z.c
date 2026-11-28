/*
 * XREFs of ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180428080
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801CF7D8 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1801D8B9C (WPP_SF_.c)
 *     ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x180428004 (--_GCInsertDiscDialog@@AEAAPEAXI@Z.c)
 *     ?_Init@CInsertDiscDialog@@AEAAJXZ @ 0x180428380 (-_Init@CInsertDiscDialog@@AEAAJXZ.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1804283D8 (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1804286E0 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall IsValidMediaPresent(HWND a1, int a2, int a3, int a4)
{
  unsigned int v5; // edi
  CInsertDiscDialog *v9; // rax
  CInsertDiscDialog *v10; // rbx

  v5 = 2;
  v9 = (CInsertDiscDialog *)operator new(0x58uLL);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = a2;
    *((_DWORD *)v9 + 6) = a3;
    *((_DWORD *)v9 + 7) = 1;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_WORD *)v9 + 2) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    if ( (int)CInsertDiscDialog::_Init(v10) >= 0 )
    {
      if ( (unsigned int)CInsertDiscDialog::_IsValidMediaPresent(v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids);
        }
        v5 = CInsertDiscDialog::_Show(v10, a1);
      }
    }
    CInsertDiscDialog::`scalar deleting destructor'(v10);
  }
  return v5;
}
