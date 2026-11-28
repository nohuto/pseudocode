/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x18005B840
 * Callers:
 *     _TBCGetBindCtx @ 0x18005B6F8 (_TBCGetBindCtx.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
      CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(this);
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}
