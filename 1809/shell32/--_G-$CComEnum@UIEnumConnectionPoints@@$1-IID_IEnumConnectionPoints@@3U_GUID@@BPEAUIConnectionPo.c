/*
 * XREFs of ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z @ 0x1804A3D7C
 * Callers:
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804A5FA0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 *__fastcall ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(
        __int64 *lpMem)
{
  __int64 *v2; // rdi

  if ( (lpMem[5] & 2) != 0 )
  {
    v2 = (__int64 *)lpMem[2];
    if ( v2 != (__int64 *)lpMem[3] )
    {
      do
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v2++);
      while ( v2 != (__int64 *)lpMem[3] );
      v2 = (__int64 *)lpMem[2];
    }
    CZeroInitNew::operator delete(v2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
