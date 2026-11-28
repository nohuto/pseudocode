/*
 * XREFs of NlsGetACPFromLocale @ 0x1800C2640
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180051530 (GetCPHashNode.c)
 *     NlsGetCodePageFromLocale @ 0x180067D18 (NlsGetCodePageFromLocale.c)
 */

__int64 __fastcall NlsGetACPFromLocale(LCID a1, int a2)
{
  ULONG CodePageFromLocale; // eax
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( (a2 & 0x60000000) != 0 || a1 == 2048 )
    return gpACPHashN;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a2);
  if ( !CodePageFromLocale || (unsigned int)GetCPHashNode(CodePageFromLocale, &v5, v3) || (result = v5) == 0 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  return result;
}
