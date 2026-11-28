/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x18008F540
 * Callers:
 *     _TBCGetBindCtx @ 0x18008F3FC (_TBCGetBindCtx.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this, __int64 a2)
{
  unsigned __int32 v3; // edi
  DWORD *v4; // rax

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      SafeRelease<IUpdatableItemSet>((char *)this + 16, a2);
      operator delete(this, 0x18uLL);
    }
    v4 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v4, 0LL);
  }
  return v3;
}
