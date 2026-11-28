/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E5478
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800E6C9C (-_Reallocate@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800E55CC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

_DWORD *__fastcall std::_Uninit_move<std::pair<int,ATL::CComBSTR> *,std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>,std::pair<int,ATL::CComBSTR>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // rbx
  _DWORD *result; // rax
  _DWORD *i; // rbx
  _DWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *v3 = *a1;
      ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v3 + 2), (const struct ATL::CComBSTR *)(a1 + 2));
      v3 += 4;
      v8 = v3;
      a1 += 4;
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 4 )
      std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(i);
    throw;
  }
  return result;
}
