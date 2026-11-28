/*
 * XREFs of ?RemoveItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z @ 0x18030B660
 * Callers:
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800D1610 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180161600 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall GridLayout::RemoveItem(GridLayout *this, const ComPtrCompareHelper *item)
{
  GridRow *parray; // rdi
  GridRow *v4; // rbp
  CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *i; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 celem; // r8
  unsigned __int64 tcompare; // [rsp+50h] [rbp+8h] BYREF

  parray = this->m_rows._parray;
  v4 = &parray[this->m_rows._celem];
  if ( parray == v4 )
    return 2147943568LL;
  for ( i = &parray->m_items;
        ;
        i = (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *)((char *)i + 56) )
  {
    if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                i,
                item,
                (const Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *)item,
                &tcompare) >= 0 )
    {
      v6 = tcompare;
      if ( tcompare < i->_celem )
        break;
    }
    if ( ++parray == v4 )
      return 2147943568LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&i->_parray[tcompare]);
  celem = i->_celem;
  if ( v6 != celem - 1 )
    memmove(&i->_parray[v6], &i->_parray[v6 + 1], 8 * (celem - v6) - 8);
  --i->_celem;
  return 0LL;
}
