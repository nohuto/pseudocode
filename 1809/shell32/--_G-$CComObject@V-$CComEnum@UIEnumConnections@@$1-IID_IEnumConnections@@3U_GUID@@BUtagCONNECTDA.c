/*
 * XREFs of ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804A3E54
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804A51A8 (-Clone@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804A6220 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 *     ?Release@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1804A90F0 (-Release@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONN.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void *__fastcall ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(
        void *lpMem)
{
  __int64 *v2; // rdi

  *((_DWORD *)lpMem + 12) = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedDecrement(&dword_18067ABA8);
  if ( (*((_BYTE *)lpMem + 40) & 2) != 0 )
  {
    v2 = (__int64 *)*((_QWORD *)lpMem + 2);
    if ( v2 != *((__int64 **)lpMem + 3) )
    {
      do
      {
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v2);
        v2 += 2;
      }
      while ( v2 != *((__int64 **)lpMem + 3) );
      v2 = (__int64 *)*((_QWORD *)lpMem + 2);
    }
    CZeroInitNew::operator delete(v2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
