/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x1803F9820
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x18005A960 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1803F7160 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUnmappedXmlStorage::Release(CUnmappedXmlStorage *this)
{
  unsigned __int32 v2; // edi
  LPVOID *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
    v3 = (LPVOID *)*((_QWORD *)this + 2);
    if ( v3 )
      CMappedXmlElement::`vector deleting destructor'(v3, 1);
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
