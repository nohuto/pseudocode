/*
 * XREFs of ?Release@CFileSysBindData@@UEAAKXZ @ 0x180035470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFileSysBindData::Release(CFileSysBindData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, 0x278uLL);
  return v1;
}
