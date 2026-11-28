/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1804CBEF0
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ @ 0x18012E2E0 (-Release@COpenSearchXmlFragment@@W7EAAKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CD7E0 (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
    *((_QWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
