/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x18035BBC0
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18035BCB0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
    return 0LL;
  }
  return result;
}
