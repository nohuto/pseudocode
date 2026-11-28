/*
 * XREFs of ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180405458
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B0D8C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1801B9EE8 (WPP_SF_.c)
 *     ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x1804053E4 (--_GCInsertDiscDialog@@AEAAPEAXI@Z.c)
 *     ?_Init@CInsertDiscDialog@@AEAAJXZ @ 0x180405750 (-_Init@CInsertDiscDialog@@AEAAJXZ.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1804057A8 (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x180405A98 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall IsValidMediaPresent(HWND a1, int a2, int a3, int a4)
{
  unsigned int v5; // edi
  CInsertDiscDialog *v9; // rax
  CInsertDiscDialog *v10; // rbx

  v5 = 2;
  v9 = (CInsertDiscDialog *)DirectUI::HAllocAndZero((DirectUI *)0x58);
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_e6dec87be59733300d1d761fb362470b_Traceguids);
        }
        v5 = CInsertDiscDialog::_Show(v10, a1);
      }
    }
    CInsertDiscDialog::`scalar deleting destructor'(v10);
  }
  return v5;
}
