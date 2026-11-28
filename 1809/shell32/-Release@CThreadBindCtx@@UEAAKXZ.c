/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800481C0
 * Callers:
 *     _TBCGetBindCtx @ 0x180048078 (_TBCGetBindCtx.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  unsigned __int32 v2; // edi
  HANDLE ProcessHeap; // rax
  DWORD *v4; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    v4 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v4, 0LL);
  }
  return v2;
}
