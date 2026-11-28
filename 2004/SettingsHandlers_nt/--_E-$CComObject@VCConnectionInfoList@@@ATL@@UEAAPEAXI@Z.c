/*
 * XREFs of ??_E?$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z @ 0x1801F7540
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionInfoList@@QEAA@XZ @ 0x1801F6FBC (--1CConnectionInfoList@@QEAA@XZ.c)
 */

CConnectionInfoList *__fastcall ATL::CComObject<CConnectionInfoList>::`vector deleting destructor'(
        CConnectionInfoList *a1,
        char a2)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<CConnectionInfoList>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CConnectionInfoList::~CConnectionInfoList(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
