/*
 * XREFs of ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1803833D0
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
        CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *> > *this,
        const CapabilityUtils::CapabilityDisplayDataCompareHelper *t,
        CapabilityUtils::CapabilityDisplayData *const *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // rbx
  int v5; // r10d
  unsigned __int64 v6; // r11
  CapabilityUtils::CapabilityDisplayData **parray; // rdi
  unsigned __int64 v8; // rbx
  unsigned int dwDisplayOrder; // r8d
  unsigned __int64 v10; // rdx
  CapabilityUtils::CapabilityDisplayData *v11; // rax
  int v12; // ecx
  __int64 v13; // rax

  *tcompare = 0LL;
  celem = this->_celem;
  v5 = -2147319765;
  if ( celem )
  {
    v6 = 0LL;
    parray = this->_parray;
    v8 = celem - 1;
    v5 = 0;
    dwDisplayOrder = (*piElem)->dwDisplayOrder;
    while ( 1 )
    {
      v10 = (v8 + v6) >> 1;
      v11 = parray[v10];
      if ( v11->dwDisplayOrder == dwDisplayOrder )
        break;
      if ( v11->dwDisplayOrder <= dwDisplayOrder )
      {
        v12 = -1;
        v6 = v10 + 1;
      }
      else
      {
        v12 = 1;
        if ( v10 )
          v8 = v10 - 1;
        else
          v5 = -2147319765;
      }
      if ( v8 < v6 )
        v5 = -2147319765;
      if ( v5 < 0 )
      {
        if ( v12 >= 0 )
          v6 = v10;
        *tcompare = v6;
        return (unsigned int)v5;
      }
    }
    if ( v10 )
    {
      v13 = (__int64)&parray[v10 - 1];
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) != dwDisplayOrder )
          break;
        v13 -= 8LL;
        --v10;
      }
      while ( v10 );
    }
    *tcompare = v10;
  }
  return (unsigned int)v5;
}
