/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1801A7820
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801A9B3C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801A6BDC (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(struct IWordSink *this, const unsigned __int16 *a2, int *a3, __int64 a4)
{
  __int64 v6; // rax
  const struct _GUID *lpVtbl_low; // rcx
  __int64 result; // rax
  tagTEXT_SOURCE v9; // [rsp+20h] [rbp-28h] BYREF

  v9.awcBuffer = a2;
  *(_QWORD *)&v9.iEnd = 0LL;
  v9.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v6 = -1LL;
  LODWORD(this[68].lpVtbl) = 0;
  do
    ++v6;
  while ( a2[v6] );
  lpVtbl_low = (const struct _GUID *)LODWORD(this[69].lpVtbl);
  v9.iEnd = v6;
  result = SHBreakText(lpVtbl_low, &v9, this, a4);
  *a3 = (int)this[68].lpVtbl;
  return result;
}
