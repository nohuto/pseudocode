/*
 * XREFs of ??_ECPlayExecute@@UAEPAXI@Z @ 0x69A97540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??1CExecuteCommandBase@@MAE@XZ @ 0x698F5765 (--1CExecuteCommandBase@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPlayExecute *__thiscall CPlayExecute::`vector deleting destructor'(CPlayExecute *this, char a2)
{
  void *v3; // eax

  v3 = (void *)*((_DWORD *)this + 20);
  *((_DWORD *)this + 20) = 0;
  CoTaskMemFree(v3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 19);
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
