/*
 * XREFs of ??1CProgressDialog@@EAE@XZ @ 0x69BBF0B4
 * Callers:
 *     ??_ECProgressDialog@@EAEPAXI@Z @ 0x69BBF208 (--_ECProgressDialog@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProgressDialog::~CProgressDialog(CProgressDialog *this)
{
  LPWSTR *v2; // edi
  int v3; // ebx

  *(_DWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_DWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_DWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_DWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_DWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_DWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  v2 = (LPWSTR *)((char *)this + 152);
  v3 = 5;
  do
  {
    Str_SetPtrW(v2++, 0);
    --v3;
  }
  while ( v3 );
  *((_DWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
}
