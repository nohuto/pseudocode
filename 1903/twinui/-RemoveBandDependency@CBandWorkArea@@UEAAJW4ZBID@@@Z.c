/*
 * XREFs of ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802BEC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x1802BED14 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     DSA_DeleteItem @ 0x180420EE0 (DSA_DeleteItem.c)
 */

__int64 __fastcall CBandWorkArea::RemoveBandDependency(CBandWorkArea *this, ZBID zbid)
{
  _RTL_SRWLOCK *v2; // rdi
  int v4; // r8d
  int (__fastcall *v5)(const ZBID *, const ZBID *, __int64); // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h]
  ZBID pFind; // [rsp+48h] [rbp+10h] BYREF

  pFind = zbid;
  v2 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea> >;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea> >);
  v6 = CDSA_Base<enum ZBID>::Search((CDSA_Base<enum ZBID> *)&this->marshaller_, &pFind, v4, v5, v9, 1u);
  if ( v6 == -1 )
    v7 = -2147023728;
  else
    v7 = g_pfn_DSA_DeleteItem((_DSA *)this->marshaller_.ptr_, v6) == 0 ? 0x80004005 : 0;
  ReleaseSRWLockExclusive(v2);
  return v7;
}
