/*
 * XREFs of sub_14005F90C @ 0x14005F90C
 * Callers:
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_14005E6A8 @ 0x14005E6A8 (sub_14005E6A8.c)
 */

__int64 __fastcall sub_14005F90C(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  signed int v6; // eax
  unsigned int v7; // ebx
  int pdwType; // [rsp+20h] [rbp-C8h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-A8h] BYREF
  _WORD pvData[64]; // [rsp+50h] [rbp-98h] BYREF
  __int64 retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  memset(pvData, 0, sizeof(pvData));
  pcbData[0] = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0LL,
    pvData,
    pcbData);
  v5 = -1LL;
  do
    ++v5;
  while ( pvData[v5] );
  v6 = sub_14005E6A8(v4, v3, (int)pvData, v5, pdwType, a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_14005231C(retaddr, 1082, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v6);
  return v7;
}
