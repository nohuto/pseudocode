/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800E727C
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800E74A0 (-_Reserve@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E5A58 (--$_Uninit_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@PEAU12@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Reallocate(BSTR **a1, unsigned __int64 a2)
{
  _DWORD *v4; // rdi
  BSTR *v5; // r12
  BSTR *v6; // rbx
  signed __int64 v7; // r14

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2)) == 0LL )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<int,ATL::CComBSTR> *,std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>,std::pair<int,ATL::CComBSTR>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = (char *)v5 - (char *)*a1;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        SysFreeString(v6[1]);
        v6 += 2;
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (BSTR *)&v4[4 * a2];
  a1[1] = (BSTR *)((char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  *a1 = (BSTR *)v4;
}
