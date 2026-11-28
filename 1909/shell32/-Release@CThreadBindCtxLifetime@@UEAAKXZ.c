/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x18008EF70
 * Callers:
 *     TBCRegisterObjectParam @ 0x18008EE74 (TBCRegisterObjectParam.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rdx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CThreadBindCtxLifetime::`vftable';
    v3 = *((_QWORD *)this + 2);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, *((_QWORD *)this + 3));
    CoTaskMemFree(*((LPVOID *)this + 3));
    SafeRelease<IUpdatableItemSet>((char *)this + 16, v4);
    operator delete(this, 0x20uLL);
  }
  return v2;
}
