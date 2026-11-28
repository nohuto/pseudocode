/*
 * XREFs of ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAI@Z @ 0x18045DB28
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18045DF70 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x1802ABFDC (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::CHeapBuffer_InsertPtr(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *pThis,
        unsigned int uIndex,
        unsigned int uNewSize,
        unsigned int **ppNewItem)
{
  int v4; // ebx
  __int64 v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned int *pData; // rcx
  unsigned int *v11; // rax
  unsigned int *v12; // rax

  v4 = 0;
  v5 = uIndex;
  if ( uNewSize > pThis->_Heap._uCapacity )
  {
    v8 = 2LL * pThis->_Heap._uCapacity;
    if ( v8 > 0xFFFFFFFF || (unsigned int)v8 < uNewSize )
      LODWORD(v8) = uNewSize;
    v9 = 4LL * (unsigned int)v8;
    if ( v9 > 0xFFFFFFFF )
    {
      v4 = -2147024362;
    }
    else
    {
      pData = pThis->_Heap._pData;
      if ( pData )
      {
        v11 = (unsigned int *)DirectUI::HReAlloc(pData, (unsigned int)v9);
        if ( !v11 )
          return (unsigned int)-2147024882;
        pThis->_Heap._pData = v11;
      }
      else
      {
        v12 = (unsigned int *)DirectUI::HAlloc((unsigned int)v9);
        pThis->_Heap._pData = v12;
        if ( !v12 )
          return (unsigned int)-2147024882;
      }
    }
    pThis->_Heap._uCapacity = v8;
  }
  if ( v4 >= 0 )
    *ppNewItem = &pThis->_Heap._pData[v5];
  return (unsigned int)v4;
}
