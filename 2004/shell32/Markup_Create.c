/*
 * XREFs of Markup_Create @ 0x18055A60C
 * Callers:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802EFEF4 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Markup_Create(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64, __int64, __int64); // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))qword_1806D5BC0;
  if ( qword_1806D5BC0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5BC0, (const CHAR *)0x18B);
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))qword_1806D5BC0;
  }
  if ( v6 )
    return v6(a1, a2, a3, a4, a5, a6);
  else
    return 2147500037LL;
}
