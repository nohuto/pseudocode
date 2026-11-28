/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1801E5D80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18009CC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x1800CB224 (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v4);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)this + 15);
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
