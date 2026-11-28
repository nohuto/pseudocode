/*
 * XREFs of ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801F66CC
 * Callers:
 *     ??1COperator@@QEAA@XZ @ 0x1801F36F4 (--1COperator@@QEAA@XZ.c)
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1801F4C18 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x1801F6A28 (--1-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ.c)
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1801F9938 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801F9C70 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801F9E1C (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(__int64 a1)
{
  void *v2; // rcx
  int v3; // esi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0;
    if ( *(int *)(a1 + 8) > 0 )
    {
      v4 = 0LL;
      do
      {
        SysFreeString(*(BSTR *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 8LL;
      }
      while ( v3 < *(_DWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    free(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
}
