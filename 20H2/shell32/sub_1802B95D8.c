/*
 * XREFs of sub_1802B95D8 @ 0x1802B95D8
 * Callers:
 *     sub_180046B78 @ 0x180046B78 (sub_180046B78.c)
 *     sub_1802B93A8 @ 0x1802B93A8 (sub_1802B93A8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B95D8(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-D0h] BYREF
  DWORD BufferSize[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ProviderName[264]; // [rsp+280h] [rbp+180h] BYREF

  v1 = 0;
  if ( a1 && PathIsUNCW(a1) )
  {
    sub_180055790(pszPath, 260LL, (__int64)a1);
    PathStripToRootW(pszPath);
    AcquireSRWLockShared(&stru_1806DB610);
    if ( lstrcmpiW(pszPath, word_1806DB620) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      v1 = dword_1806DC1C0;
    }
    ReleaseSRWLockShared(&stru_1806DB610);
    if ( !v3 )
    {
      BufferSize[0] = 260;
      if ( !WNetGetProviderNameW(0x30000u, ProviderName, BufferSize) )
      {
        NetResource.dwScope = 0;
        *(_QWORD *)&NetResource.dwDisplayType = 0LL;
        NetResource.lpComment = 0LL;
        NetResource.lpLocalName = 0LL;
        NetResource.lpRemoteName = pszPath;
        NetResource.lpProvider = ProviderName;
        NetResource.dwType = 1;
        if ( !WNetAddConnection3W(0LL, &NetResource, 0LL, 0LL, 0) )
        {
          v1 = 1;
          WNetCancelConnection2W(pszPath, 0, 0);
        }
      }
      AcquireSRWLockExclusive(&stru_1806DB610);
      sub_180055790(word_1806DB620, 260LL, (__int64)pszPath);
      dword_1806DC1C0 = v1;
      ReleaseSRWLockExclusive(&stru_1806DB610);
    }
  }
  return v1;
}
