/*
 * XREFs of ??0CProgressDialog@@QAE@XZ @ 0x69BBEFBC
 * Callers:
 *     _CProgressDialog_CreateInstance@12 @ 0x69BC4C20 (_CProgressDialog_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CProgressDialog *__thiscall CProgressDialog::CProgressDialog(CProgressDialog *this)
{
  CProgressDialog *result; // eax

  *((_DWORD *)this + 27) = -1;
  *(_DWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 1;
  *((_DWORD *)this + 25) = 1;
  result = this;
  *((_DWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_DWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_DWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_DWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_DWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 10) = 0;
  return result;
}
