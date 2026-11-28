/*
 * XREFs of ??1CComModule@ATL@@UEAA@XZ @ 0x180017DAC
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x1800A6EC0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x1800AA83C (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 */

void __fastcall ATL::CComModule::~CComModule(ATL::CComModule *this)
{
  _DWORD *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &ATL::CComModule::`vftable';
  v2 = (_DWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      ATL::AtlCallTermFunc((ATL::CComModule *)((char *)this + 8));
      *((_QWORD *)this + 2) = 0LL;
    }
    v3 = *((_QWORD *)this + 8);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *v2 = 0;
  }
}
