/*
 * XREFs of ?Release@CShellTreeWalker@@UEAAKXZ @ 0x1803557D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CShellTreeWalker::Release(CShellTreeWalker *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    v3 = (void *)*((_QWORD *)this + 7);
    if ( v3 )
      CoTaskMemFree(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
