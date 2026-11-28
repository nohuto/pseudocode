/*
 * XREFs of ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x1801FAE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionInfo@@QEAA@XZ @ 0x1801FA104 (--1CConnectionInfo@@QEAA@XZ.c)
 */

CConnectionInfo *__fastcall ATL::CComObject<CConnectionInfo>::`scalar deleting destructor'(
        CConnectionInfo *a1,
        char a2)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<CConnectionInfo>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CConnectionInfo::~CConnectionInfo(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
