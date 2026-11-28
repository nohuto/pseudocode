/*
 * XREFs of ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x1801DFB00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1801E0CDC (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801E0F00 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CFilterControl::SetFilterCollection(__int64 a1, unsigned int a2, IUnknown *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8

  *(_DWORD *)(a1 + 156) = 1;
  if ( (a2 & 1) != 0 && a3 )
  {
    CFilterControl::_MergeFilterCollection((CFilterControl *)a1, a3);
  }
  else
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a3);
    if ( *(_QWORD *)(a1 + 64) )
    {
      CFilterControl::_InsertFilters((CFilterControl *)a1, (a2 >> 1) & 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
        McTemplateU0(v5, &FilterControl_PopulateFilters_Stop, v6);
    }
  }
  return 0LL;
}
