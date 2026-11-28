/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x18003ADB0
 * Callers:
 *     _TBCGetBindCtx @ 0x18003AC6C (_TBCGetBindCtx.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  unsigned __int32 v2; // edi
  DWORD *v3; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      SafeRelease<IUpdatableItemSet>((char *)this + 16);
      operator delete(this, 0x18uLL);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}
