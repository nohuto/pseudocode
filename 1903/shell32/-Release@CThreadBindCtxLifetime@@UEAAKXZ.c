/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x18003A7E0
 * Callers:
 *     TBCRegisterObjectParam @ 0x18003A6E4 (TBCRegisterObjectParam.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CThreadBindCtxLifetime::`vftable';
    v3 = *((_QWORD *)this + 2);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, *((_QWORD *)this + 3));
    CoTaskMemFree(*((LPVOID *)this + 3));
    SafeRelease<IUpdatableItemSet>((char *)this + 16);
    operator delete(this, 0x20uLL);
  }
  return v2;
}
