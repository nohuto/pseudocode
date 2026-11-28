/*
 * XREFs of sub_180210F14 @ 0x180210F14
 * Callers:
 *     sub_1802106C4 @ 0x1802106C4 (sub_1802106C4.c)
 *     sub_180211BB0 @ 0x180211BB0 (sub_180211BB0.c)
 *     sub_1802CCF78 @ 0x1802CCF78 (sub_1802CCF78.c)
 *     sub_18043DF18 @ 0x18043DF18 (sub_18043DF18.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180211020 @ 0x180211020 (sub_180211020.c)
 */

__int64 sub_180210F14()
{
  __int16 v0; // ax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  if ( !dword_1806DA74C || GetTickCount() - dword_1806DA748 > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_11;
    pvData = 1;
    v0 = sub_180211020();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( v0 == word_1806289B0[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_11:
      v3 = pvData;
    }
    dword_1806DA74C = v3;
    dword_1806DA748 = GetTickCount();
  }
  return (unsigned int)dword_1806DA74C;
}
