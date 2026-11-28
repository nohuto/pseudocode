/*
 * XREFs of GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___ @ 0x1800D8118
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800D8BE4 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FBD0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_::operator() @ 0x1800D8F10 (_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___(
        const GridLayoutFactory::_CalculateRowSize::__l2::<lambda_d8d38b7ecc183cf7a075ba43fd3ea28a> *lambda,
        IMultitaskingViewGridElement *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  Geometry::CSize *rowSize; // rcx
  HRESULT (__fastcall *v8)(CEnumerableObjectCollection *, unsigned int, const _GUID *, void **); // rax
  int v9; // eax
  int v10; // eax
  IMultitaskingViewGridElement *ptr; // rcx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> spGridItem; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(Geometry::CSize *, unsigned int *))(*(_QWORD *)lambda[33].rowSize + 24LL))(
         lambda[33].rowSize,
         &cItems);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFDu,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v4);
  }
  else
  {
    v6 = 0;
    if ( !cItems )
      return 0LL;
    while ( 1 )
    {
      spGridItem.ptr_ = 0LL;
      rowSize = lambda[33].rowSize;
      v8 = *(HRESULT (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const _GUID *, void **))(*(_QWORD *)rowSize + 32LL);
      if ( v8 == CEnumerableObjectCollection::GetAt )
        v9 = CEnumerableObjectCollection::GetAt(
               (CEnumerableObjectCollection *)rowSize,
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               (void **)&spGridItem.ptr_);
      else
        v9 = v8(
               (CEnumerableObjectCollection *)rowSize,
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               (void **)&spGridItem.ptr_);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = v9;
        v14 = 258;
        goto LABEL_14;
      }
      v10 = lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_::operator()(a2);
      v5 = v10;
      if ( v10 < 0 )
        break;
      ptr = spGridItem.ptr_;
      if ( spGridItem.ptr_ )
      {
        spGridItem.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      if ( ++v6 >= cItems )
        return 0LL;
    }
    v13 = v10;
    v14 = 259;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridItem);
  }
  return v5;
}
