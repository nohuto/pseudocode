/*
 * XREFs of sub_18051793C @ 0x18051793C
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     sub_1800643C4 @ 0x1800643C4 (sub_1800643C4.c)
 *     sub_1805178AC @ 0x1805178AC (sub_1805178AC.c)
 */

__int64 __fastcall sub_18051793C(char *hActCtx)
{
  unsigned int v2; // ebx
  int TokenInformation; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(TokenHandle) = 0;
  TokenInformation = 0;
  if ( (int)sub_1800643C4(&TokenInformation) < 0 )
    return 0;
  v2 = 1;
  if ( !TokenInformation )
  {
    sub_1805178AC(hActCtx, &TokenHandle);
    if ( (_DWORD)TokenHandle )
    {
      if ( (_DWORD)TokenHandle != 1 )
        return 0;
    }
    else if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x80u, &TokenHandle) >= 0 )
    {
      TokenInformation = 1;
      NtSetInformationToken(TokenHandle, TokenVirtualizationEnabled, &TokenInformation, 4u);
      NtClose(TokenHandle);
    }
  }
  return v2;
}
