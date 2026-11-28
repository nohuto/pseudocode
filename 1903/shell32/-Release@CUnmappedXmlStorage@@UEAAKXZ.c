/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x18046A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180467CD0 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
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
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
