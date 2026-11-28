/*
 * XREFs of NlsGetACPFromLocale @ 0x1800AD6B0
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall NlsGetACPFromLocale(LCID a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  ULONG CodePageFromLocale; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( (a2 & 0x60000000) != 0 )
    return gpACPHashN;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a2, a3, a4);
  if ( !CodePageFromLocale || (unsigned int)GetCPHashNode(CodePageFromLocale, &v8, v6, v7) || (result = v8) == 0 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  return result;
}
