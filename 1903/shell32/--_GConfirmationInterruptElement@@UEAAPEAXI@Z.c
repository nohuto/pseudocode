/*
 * XREFs of ??_GConfirmationInterruptElement@@UEAAPEAXI@Z @ 0x1802D1A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

ConfirmationInterruptElement *__fastcall ConfirmationInterruptElement::`scalar deleting destructor'(
        ConfirmationInterruptElement *this,
        char a2)
{
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 25);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
