/*
 * XREFs of ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x1802524D0
 * Callers:
 *     _lambda_49cfec108a59b99d7a59197c634fafef_::_lambda_invoker_cdecl_ @ 0x1800740E0 (_lambda_49cfec108a59b99d7a59197c634fafef_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800E3CC8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??9?$CComPtrBase@UISearchJob@@@ATL@@QEBA_NPEAUISearchJob@@@Z @ 0x180252134 (--9-$CComPtrBase@UISearchJob@@@ATL@@QEBA_NPEAUISearchJob@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUpdateSearcher::ReleaseSearcher(CUpdateSearcher *this)
{
  RTL_SRWLOCK *v2; // rbx
  _QWORD *v3; // rsi

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_QWORD *)this + 4) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 4, 0LL);
  v3 = (_QWORD *)((char *)this + 24);
  if ( ATL::CComPtrBase<ISearchJob>::operator!=((_QWORD *)this + 3, 0LL) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 72LL))(*v3);
    if ( *v3 )
      ATL::AtlComPtrAssign((struct IUnknown **)this + 3, 0LL);
  }
  if ( *((_QWORD *)this + 1) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 1, 0LL);
  ReleaseSRWLockExclusive(v2);
}
