/*
 * XREFs of ?Release@CShellTreeWalker@@UEAAKXZ @ 0x18035B780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this);
  }
  return v2;
}
