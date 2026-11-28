/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1804CD5D0
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ @ 0x180124A50 (-Release@COpenSearchXmlFragment@@W7EAAKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CEEB8 (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
    *((_QWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
