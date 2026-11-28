/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18002B280
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x1800261A0 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(CBandWorkArea *this, ZBID zbid)
{
  unsigned int v3; // esi
  IMarshal *ptr; // rax
  int v5; // edi
  int v6; // ebx
  _DWORD *ItemPtr; // rax
  ZBID pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = zbid;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea> >);
  ptr = this->marshaller_.ptr_;
  if ( ptr )
    v5 = (int)ptr->__vftable;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
    goto LABEL_4;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr((_DSA *)this->marshaller_.ptr_, v6);
    if ( *ItemPtr == pitem )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_4;
  }
  if ( v6 == -1 )
  {
LABEL_4:
    v3 = -2147024882;
    if ( DSA_InsertItem((_DSA *)this->marshaller_.ptr_, 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea> >);
  return v3;
}
