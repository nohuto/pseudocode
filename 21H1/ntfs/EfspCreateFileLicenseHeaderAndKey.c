/*
 * XREFs of EfspCreateFileLicenseHeaderAndKey @ 0x1C028DBA8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062650 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C028DC34 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspCreateFileLicenseHeaderAndKey(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = EfspEnsureClipSpFunctionTableLoaded();
  if ( (int)result >= 0 )
  {
    if ( qword_1C00B0FD0 )
      return qword_1C00B0FD0(a1, a2, a3, a4, a5, a6, a7);
    else
      return 3221225659LL;
  }
  return result;
}
