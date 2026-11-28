/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1804B9B4C
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1804B933C (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1804B95CC (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *this,
        unsigned int uMinCapacity)
{
  unsigned int v2; // ebp
  unsigned int v4; // r8d
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned int *v7; // rax
  unsigned int *v8; // rsi
  $8126D0FCC2AE2E14A0B59A7EA44772FD *v9; // rdi
  $8126D0FCC2AE2E14A0B59A7EA44772FD *pData; // rdx

  v2 = uMinCapacity;
  if ( !uMinCapacity )
    v2 = 0;
  v4 = -1;
  v5 = 4LL * v2;
  if ( v5 <= 0xFFFFFFFF )
    v4 = 4 * v2;
  v6 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v5 <= 0xFFFFFFFF )
  {
    v7 = (unsigned int *)DirectUI::HAlloc(v4);
    v8 = v7;
    if ( v7 )
    {
      v9 = &this->8;
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
        pData = ($8126D0FCC2AE2E14A0B59A7EA44772FD *)v9->_Heap._pData;
      else
        pData = &this->8;
      memcpy_0(v7, pData, 4LL * (*(_DWORD *)this & 0xFFFFFFF));
      *(_DWORD *)this |= 0x10000000u;
      v6 = 0;
      v9->_Heap._pData = v8;
      this->_Heap._uCapacity = v2;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
