/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x180079A14
 * Callers:
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x180078778 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 * Callees:
 *     ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007A9B0 (--$_Uninit_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@PEAU12@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Reallocate(
        BSTR **a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4)
{
  char *v6; // rsi
  _RTL_AVL_TABLE *v7; // rcx
  BSTR *v8; // r12
  BSTR *v9; // rbx
  signed __int64 v10; // r14
  void *v11; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(16 * a2), (v11 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<int,ATL::CComBSTR> *,std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>,std::pair<int,ATL::CComBSTR>>(
      (unsigned int)*a1,
      (unsigned int)a1[1],
      (_DWORD)v6,
      a4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v7, v11);
    throw;
  }
  v8 = a1[1];
  v9 = *a1;
  v10 = (char *)v8 - (char *)*a1;
  if ( *a1 )
  {
    if ( v9 != v8 )
    {
      do
      {
        SysFreeString(v9[1]);
        v9 += 2;
      }
      while ( v9 != v8 );
      v9 = *a1;
    }
    operator delete(v9);
  }
  a1[2] = (BSTR *)&v6[16 * a2];
  a1[1] = (BSTR *)&v6[v10 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = (BSTR *)v6;
}
