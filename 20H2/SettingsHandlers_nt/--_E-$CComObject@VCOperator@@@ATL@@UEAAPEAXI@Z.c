/*
 * XREFs of ??_E?$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z @ 0x1801F8A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1COperator@@QEAA@XZ @ 0x1801F5834 (--1COperator@@QEAA@XZ.c)
 */

COperator *__fastcall ATL::CComObject<COperator>::`vector deleting destructor'(COperator *a1, char a2)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<COperator>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  COperator::~COperator(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
