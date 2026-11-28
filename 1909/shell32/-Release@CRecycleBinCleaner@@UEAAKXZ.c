/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x180328630
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x180328720 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::Release(CRecycleBinCleaner *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
    operator delete(this);
    return 0LL;
  }
  return result;
}
