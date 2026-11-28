/*
 * XREFs of sub_1800C0B8C @ 0x1800C0B8C
 * Callers:
 *     sub_180127008 @ 0x180127008 (sub_180127008.c)
 * Callees:
 *     sub_1800C0C68 @ 0x1800C0C68 (sub_1800C0C68.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_1800C0B8C(__int64 a1)
{
  int v1; // eax
  int v2; // ebx
  LSA_HANDLE PolicyHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-30h] BYREF
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+38h] [rbp-20h]

  v1 = dword_1806D7404;
  if ( !dword_1806D7404 )
  {
    v2 = 1;
    v6[0] = 12;
    v7 = 1;
    v6[1] = 2;
    if ( (int)sub_1800C0C68(a1, v6, &PolicyHandle) < 0 )
    {
      v1 = dword_1806D7404;
    }
    else
    {
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) >= 0 )
      {
        if ( *((_WORD *)Buffer + 8) || *((_WORD *)Buffer + 16) || *((_QWORD *)Buffer + 8) )
          v2 = 0;
        LsaFreeMemory(Buffer);
      }
      LsaClose(PolicyHandle);
      v1 = v2 + 1;
      dword_1806D7404 = v2 + 1;
    }
  }
  return v1 != 2;
}
