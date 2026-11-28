/*
 * XREFs of ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x1801F8880
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1801F6D58 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FBDB0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FBF5C (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _recalloc @ 0x1802397C0 (_recalloc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
        __int64 a1,
        BSTR *a2)
{
  int v4; // eax
  int v5; // edi
  void *v6; // rax
  BSTR *v7; // rdi
  BSTR v8; // rax
  UINT v10; // eax

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 != *(_DWORD *)(a1 + 12) )
    goto LABEL_8;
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
  if ( (unsigned __int64)v5 > 0xFFFFFFF )
    return 0LL;
  v6 = _recalloc(*(void **)a1, v5, 8uLL);
  if ( !v6 )
    return 0LL;
  *(_DWORD *)(a1 + 12) = v5;
  *(_QWORD *)a1 = v6;
  v4 = *(_DWORD *)(a1 + 8);
LABEL_8:
  v7 = (BSTR *)(*(_QWORD *)a1 + 8LL * v4);
  if ( v7 )
  {
    if ( *a2 )
    {
      v10 = SysStringByteLen(*a2);
      v8 = SysAllocStringByteLen((LPCSTR)*a2, v10);
    }
    else
    {
      v8 = 0LL;
    }
    *v7 = v8;
    if ( *a2 )
    {
      if ( !v8 )
        ATL::AtlThrowImpl(-2147024882);
    }
  }
  ++*(_DWORD *)(a1 + 8);
  return 1LL;
}
