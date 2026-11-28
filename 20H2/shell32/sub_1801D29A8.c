/*
 * XREFs of sub_1801D29A8 @ 0x1801D29A8
 * Callers:
 *     sub_1801D87C8 @ 0x1801D87C8 (sub_1801D87C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 */

__int64 __fastcall sub_1801D29A8(__int64 a1, _WORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ebx
  HKEY v7; // rdi
  void *pvData; // [rsp+20h] [rbp-48h]
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  *a2 = 0;
  if ( (int)sub_1801D1A0C(a1, &hkey, 0) >= 0 )
  {
    pcbData = 34;
    pvData = a2;
    v7 = hkey;
    if ( !SHGetValueW(hkey, 0LL, L"Disc Label", 0LL, pvData, &pcbData) )
    {
      pcbData = 4;
      if ( !SHGetValueW(v7, 0LL, L"Mastered", 0LL, &hkey, &pcbData) )
      {
        v5 = 1;
        *a4 = (_DWORD)hkey;
      }
    }
    RegCloseKey(v7);
  }
  return v5;
}
