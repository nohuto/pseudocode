/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18045E558
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18045DCC4 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18045DF70 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *this,
        unsigned int uMinCapacity)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // rax
  unsigned int *v6; // rax
  unsigned int *v7; // rbp
  $B497E3D41E8BCDEFE21E53747E993EC5 *v8; // r14
  $B497E3D41E8BCDEFE21E53747E993EC5 *pData; // rdx

  v2 = 0;
  v3 = uMinCapacity;
  if ( !uMinCapacity )
    v3 = 0;
  v5 = 4LL * v3;
  if ( v5 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = (unsigned int *)DirectUI::HAlloc((unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = &this->8;
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
        pData = ($B497E3D41E8BCDEFE21E53747E993EC5 *)v8->_Heap._pData;
      else
        pData = &this->8;
      memcpy_0(v6, pData, 4LL * (*(_DWORD *)this & 0xFFFFFFF));
      *(_DWORD *)this |= 0x10000000u;
      v8->_Heap._pData = v7;
      this->_Heap._uCapacity = v3;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
