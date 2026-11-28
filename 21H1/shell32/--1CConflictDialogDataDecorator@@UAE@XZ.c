/*
 * XREFs of ??1CConflictDialogDataDecorator@@UAE@XZ @ 0x69C3008A
 * Callers:
 *     ??_GCConflictDialogDataDecorator@@UAEPAXI@Z @ 0x69C302BB (--_GCConflictDialogDataDecorator@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x69B1BCFC (--1CThreadRefTaker@@UAE@XZ.c)
 */

void __thiscall CConflictDialogDataDecorator::~CConflictDialogDataDecorator(CConflictDialogDataDecorator *this)
{
  int v2; // ecx

  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 8);
  v2 = *((_DWORD *)this + 7);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), *((_DWORD *)this + 7));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 6);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogDataDecorator *)((char *)this + 8));
}
