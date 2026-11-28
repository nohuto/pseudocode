/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x18008B170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x18008BBBC (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  _DWORD *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)this = &ATL::CComModule::`vftable';
  v4 = (_DWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      ATL::AtlCallTermFunc((ATL::CComModule *)((char *)this + 8));
      *((_QWORD *)this + 2) = 0LL;
    }
    v5 = *((_QWORD *)this + 8);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *v4 = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
