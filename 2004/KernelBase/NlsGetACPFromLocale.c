/*
 * XREFs of NlsGetACPFromLocale @ 0x1800C9C90
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x18001A0E8 (NlsGetCodePageFromLocale.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180044600 (GetCPHashNode.c)
 */

__int64 __fastcall NlsGetACPFromLocale(LCID a1, int a2)
{
  ULONG CodePageFromLocale; // eax
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (a2 & 0x60000000) != 0 || a1 == 2048 )
    return gpACPHashN;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a2);
  if ( !CodePageFromLocale || (unsigned int)GetCPHashNode(CodePageFromLocale, &v4) || (result = v4) == 0 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  return result;
}
