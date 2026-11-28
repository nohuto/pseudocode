/*
 * XREFs of ?NetPathExists@@YAHPEBGPEAK@Z @ 0x180267B74
 * Callers:
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x180267CD0 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x180267DC4 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     SHWNetGetResourceInformationAlloc @ 0x180274EC8 (SHWNetGetResourceInformationAlloc.c)
 */

__int64 __fastcall NetPathExists(WCHAR *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  _DWORD *hMem; // [rsp+28h] [rbp-50h]
  _NETRESOURCEW v6; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  if ( !a1 || !*a1 )
    return 0LL;
  *(_OWORD *)&v6.dwDisplayType = 0LL;
  *(_OWORD *)&v6.lpComment = 0LL;
  v6.lpRemoteName = a1;
  *(_QWORD *)&v6.dwScope = 2LL;
  if ( (int)SHWNetGetResourceInformationAlloc(&v6) >= 0 )
  {
    if ( a2 )
      *a2 = hMem[1];
    LocalFree(hMem);
    return 1;
  }
  return v2;
}
