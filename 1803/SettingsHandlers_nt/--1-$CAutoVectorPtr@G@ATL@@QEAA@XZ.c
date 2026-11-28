/*
 * XREFs of ??1?$CAutoVectorPtr@G@ATL@@QEAA@XZ @ 0x18008AF9C
 * Callers:
 *     _ATL::CExpansionVector::Add_::_1_::dtor$0 @ 0x18008B4F9 (_ATL--CExpansionVector--Add_--_1_--dtor$0.c)
 *     _ATL::CExpansionVector::Add_::_1_::dtor$1 @ 0x18008B520 (_ATL--CExpansionVector--Add_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAutoVectorPtr<unsigned short>::~CAutoVectorPtr<unsigned short>(void **a1)
{
  operator delete[](*a1);
  *a1 = 0LL;
}
