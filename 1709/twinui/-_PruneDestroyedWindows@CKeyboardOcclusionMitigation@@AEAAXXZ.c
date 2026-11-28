/*
 * XREFs of ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1802B491C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002A568 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802B4520 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_PruneDestroyedWindows(CKeyboardOcclusionMitigation *this)
{
  unsigned __int64 celem; // rbx
  __int64 v2; // rdi
  CLocalSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294> *p_displacedWindows; // rsi

  celem = this->_displacedWindows._celem;
  if ( celem )
  {
    v2 = celem;
    p_displacedWindows = &this->_displacedWindows;
    do
    {
      --v2;
      --celem;
      if ( !IsWindow(p_displacedWindows->_parray[v2].hwnd) )
        CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
          p_displacedWindows,
          celem);
    }
    while ( celem );
  }
}
