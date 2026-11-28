/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007B110
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007A174 (-_Reallocate@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninit_move<std::pair<int,ATL::CComBSTR> *,std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>,std::pair<int,ATL::CComBSTR>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  OLECHAR *v6; // rcx
  BSTR v7; // rax
  UINT v8; // eax
  __int64 i; // rbx
  __int64 v11; // [rsp+60h] [rbp+18h]

  v11 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *(_DWORD *)v3 = *(_DWORD *)a1;
      v6 = *(OLECHAR **)(a1 + 8);
      if ( v6 )
      {
        v8 = SysStringByteLen(v6);
        v7 = SysAllocStringByteLen(*(LPCSTR *)(a1 + 8), v8);
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(v3 + 8) = v7;
      if ( *(_QWORD *)(a1 + 8) )
      {
        if ( !v7 )
          ATL::AtlThrowImpl(-2147024882);
      }
      v3 += 16LL;
      v11 = v3;
      a1 += 16LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v11; i += 16LL )
      SysFreeString(*(BSTR *)(i + 8));
    throw;
  }
  return v3;
}
