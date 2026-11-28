/*
 * XREFs of ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x1804A710C
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CAppLayoutOperation::_ReflowItems(CAppLayoutOperation *this, bool fCurate)
{
  int v3; // ebx
  int v4; // eax
  int v5; // r14d
  unsigned int v6; // esi
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  IAppLayoutBuilder *ptr; // rbx
  int v10; // edi
  IAppLayoutBuilder *v11; // rbx
  unsigned int v12; // edi
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<ITaskService> v18; // [rsp+40h] [rbp-91h] BYREF
  int bottom; // [rsp+48h] [rbp-89h]
  Geometry::CRect rcItemPrev_8; // [rsp+58h] [rbp-79h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+68h] [rbp-69h] BYREF
  _BYTE rcItem[40]; // [rsp+70h] [rbp-61h] OVERLAPPED BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+B0h] [rbp-21h] BYREF

  v3 = -2147319767;
  LODWORD(v18.ptr_) = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER);
  if ( !LODWORD(v18.ptr_) )
    return (unsigned int)v3;
  this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, (LAYOUT_ENVIRONMENT_DETAILS *)&rcItem[24]);
  v4 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&rcItem[24]);
  v5 = *(_DWORD *)&rcItem[24];
  v6 = 0;
  *(_DWORD *)rcItem = v4;
  v7 = 0;
  v8 = *(_DWORD *)&rcItem[32] - v4 * (LODWORD(v18.ptr_) - 1) - *(_DWORD *)&rcItem[24];
  if ( !fCurate )
  {
    *(_QWORD *)&rcItemPrev_8.left = 0LL;
    ptr = this->_spAppLayoutNew.ptr_;
    v10 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcItemPrev_8);
    v3 = ptr->GetItemEnumEx(ptr, 0LL, AD_RIGHT, ALEF_NONE, (IAppLayoutItemEnum **)&rcItemPrev_8);
    if ( v3 >= 0 )
    {
      while ( (*(int (__fastcall **)(_QWORD, __int64, IImmersiveApplication **))(**(_QWORD **)&rcItemPrev_8.left + 24LL))(
                *(_QWORD *)&rcItemPrev_8.left,
                5LL,
                &aleItem.pImmApp) >= 0 )
      {
        if ( aleItem.rcWindow.left - aleItem.rcLayout.right <= 0 )
          ++v7;
        else
          v10 += aleItem.rcWindow.left - aleItem.rcLayout.right;
      }
    }
    v6 = v8 - v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcItemPrev_8);
    if ( v3 < 0 )
      return (unsigned int)v3;
    v5 = *(_DWORD *)&rcItem[24];
  }
  v11 = this->_spAppLayoutNew.ptr_;
  v12 = 0;
  v21.ptr_ = 0LL;
  rcItemPrev_8.left = *(_DWORD *)&rcItem[28];
  bottom = *(_DWORD *)&rcItem[36];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v3 = v11->GetItemEnumEx(v11, 0LL, AD_RIGHT, ALEF_NONE, (IAppLayoutItemEnum **)&v21);
  if ( v3 >= 0 )
  {
    v13 = (unsigned int)v18.ptr_;
    while ( 1 )
    {
      if ( ((int (__fastcall *)(ITaskService *, __int64, IImmersiveApplication **))v21.ptr_->GetTypeInfoCount)(
             v21.ptr_,
             5LL,
             &aleItem.pImmApp) < 0 )
        goto LABEL_24;
      v18.ptr_ = 0LL;
      *(_DWORD *)&rcItem[8] = aleItem.rcLayout.right;
      *(_DWORD *)&rcItem[12] = aleItem.rcLayout.bottom;
      *(_DWORD *)&rcItem[16] = aleItem.rcWindow.left;
      *(_DWORD *)&rcItem[20] = aleItem.rcWindow.top;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v3 = aleItem.pImmApp->QueryInterface(aleItem.pImmApp, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&v18);
      if ( v3 >= 0 )
        break;
LABEL_22:
      rcItemPrev_8 = *(Geometry::CRect *)&rcItem[8];
      v5 = *(_DWORD *)rcItem + _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&rcItem[8], 8));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( v3 < 0 )
        goto LABEL_24;
      bottom = rcItemPrev_8.bottom;
      rcItemPrev_8.left = rcItemPrev_8.top;
    }
    if ( fCurate )
    {
      v15 = v8 % v13;
      v14 = v8 / v13;
    }
    else
    {
      v14 = *(_DWORD *)&rcItem[16] - *(_DWORD *)&rcItem[8];
      if ( *(_DWORD *)&rcItem[16] - *(_DWORD *)&rcItem[8] > 0 )
      {
LABEL_21:
        *(_DWORD *)&rcItem[12] = rcItemPrev_8.left;
        *(_DWORD *)&rcItem[16] = v5 + v14;
        *(_DWORD *)&rcItem[20] = bottom;
        *(_DWORD *)&rcItem[8] = v5;
        ((void (__fastcall *)(ITaskService *, _QWORD, _BYTE *))v18.ptr_->get_ConnectedUser)(v18.ptr_, 0LL, &rcItem[8]);
        goto LABEL_22;
      }
      v15 = v6 % v7;
      v14 = v6 / v7;
    }
    if ( v12 < v15 )
      ++v14;
    ++v12;
    goto LABEL_21;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v3;
}
