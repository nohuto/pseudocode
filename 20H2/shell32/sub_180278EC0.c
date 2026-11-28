/*
 * XREFs of sub_180278EC0 @ 0x180278EC0
 * Callers:
 *     sub_18027A658 @ 0x18027A658 (sub_18027A658.c)
 *     sub_180425C1C @ 0x180425C1C (sub_180425C1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180278EC0()
{
  unsigned int v0; // ebx
  int v1; // eax
  HKEY hkey; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-230h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( !(unsigned int)SHCORE_190(&unk_180601A50) )
  {
    v1 = dword_1806DA750;
    if ( !dword_1806DA750 )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
      {
        v1 = 1;
        dword_1806DA750 = 1;
      }
      else
      {
        pcbData = 520;
        dword_1806DA750 = (SHRegGetValueW(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, &pcbData) != 0) + 1;
        RegCloseKey(hkey);
        v1 = dword_1806DA750;
      }
    }
    LOBYTE(v0) = v1 == 1;
  }
  return v0;
}
