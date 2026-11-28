/*
 * XREFs of ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x18020253C
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180203740 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802098B4 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x18020A108 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     _recalloc @ 0x180019B00 (_recalloc.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800E55CC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
        __int64 a1,
        const struct ATL::CComBSTR *a2)
{
  int v4; // r8d
  int v5; // edi
  void *v6; // rax
  ATL::CComBSTR *v7; // rcx

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 == *(_DWORD *)(a1 + 12) )
  {
    if ( *(_DWORD *)(a1 + 12) )
    {
      v5 = 2 * v4;
      if ( (v4 & 0x40000000) != 0 )
        return 0LL;
    }
    else
    {
      v5 = 1;
    }
    if ( (unsigned __int64)v5 <= 0xFFFFFFF )
    {
      v6 = _recalloc(*(void **)a1, v5, 8uLL);
      if ( v6 )
      {
        *(_DWORD *)(a1 + 12) = v5;
        *(_QWORD *)a1 = v6;
        v4 = *(_DWORD *)(a1 + 8);
        goto LABEL_8;
      }
    }
    return 0LL;
  }
LABEL_8:
  v7 = (ATL::CComBSTR *)(*(_QWORD *)a1 + 8LL * v4);
  if ( v7 )
  {
    ATL::CComBSTR::CComBSTR(v7, a2);
    v4 = *(_DWORD *)(a1 + 8);
  }
  *(_DWORD *)(a1 + 8) = v4 + 1;
  return 1LL;
}
