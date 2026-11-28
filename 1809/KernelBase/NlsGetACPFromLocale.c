/*
 * XREFs of NlsGetACPFromLocale @ 0x1800C3CA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180055E50 (GetCPHashNode.c)
 *     NlsGetCodePageFromLocale @ 0x180065B08 (NlsGetCodePageFromLocale.c)
 */

__int64 __fastcall NlsGetACPFromLocale(LCID a1, int a2)
{
  __int64 result; // rax
  unsigned int CodePageFromLocale; // eax
  __int64 v4; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( (a2 & 0x60000000) != 0 )
    return gpACPHashN;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a2);
  if ( !CodePageFromLocale || (unsigned int)GetCPHashNode(CodePageFromLocale, &v5, v4) || (result = v5) == 0 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  return result;
}
