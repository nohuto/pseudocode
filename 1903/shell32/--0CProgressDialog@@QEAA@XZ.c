/*
 * XREFs of ??0CProgressDialog@@QEAA@XZ @ 0x18039CDD8
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x1803A3EE0 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     <none>
 */

CProgressDialog *__fastcall CProgressDialog::CProgressDialog(CProgressDialog *this)
{
  CProgressDialog *result; // rax

  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 40) = -1;
  *(_QWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_QWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_QWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_QWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_QWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_QWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  *((_DWORD *)this + 18) = 1;
  *((_DWORD *)this + 38) = 1;
  result = this;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
