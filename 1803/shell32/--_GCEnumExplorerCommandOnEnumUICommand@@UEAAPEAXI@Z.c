/*
 * XREFs of ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x1800C6800
 * Callers:
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x1800C6720 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x1800C48B4 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 */

CEnumExplorerCommandOnEnumUICommand *__fastcall CEnumExplorerCommandOnEnumUICommand::`scalar deleting destructor'(
        CEnumExplorerCommandOnEnumUICommand *this,
        char a2)
{
  ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
