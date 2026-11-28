/*
 * XREFs of ??A?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCComBSTR@1@H@Z @ 0x1802024D0
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180204AE8 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180205AF0 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800AE184 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::operator[](
        __int64 a1,
        int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
    JUMPOUT(0x1802024F6LL);
  }
  return *(_QWORD *)a1 + 8LL * a2;
}
