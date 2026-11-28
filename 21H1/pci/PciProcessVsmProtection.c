/*
 * XREFs of PciProcessVsmProtection @ 0x1C0053B94
 * Callers:
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 */

__int64 __fastcall PciProcessVsmProtection(__int64 a1)
{
  char v2; // al
  unsigned int v3; // eax
  __int64 result; // rax
  bool v5; // zf
  _DWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  char v7; // [rsp+28h] [rbp-28h]
  char v8; // [rsp+29h] [rbp-27h]
  char v9; // [rsp+2Ah] [rbp-26h]
  char v10; // [rsp+2Bh] [rbp-25h]
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF

  v6[1] = (unsigned __int16)(*(_DWORD *)(a1 + 28) >> 8);
  v7 = *(_BYTE *)(a1 + 28);
  v2 = *(_BYTE *)(a1 + 32) & 0x1F;
  v10 = 0;
  v8 = v2;
  v3 = *(_DWORD *)(a1 + 32);
  v6[0] = 2;
  v9 = (v3 >> 5) & 7;
  v11 = 0LL;
  result = VslQuerySecureDevice(v6, &v11);
  if ( (int)result >= 0 && (_BYTE)v11 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x2000000000uLL);
    v5 = BYTE1(v11) == 0;
    result = *((_QWORD *)&v11 + 1);
    *(_QWORD *)(a1 + 1528) = *((_QWORD *)&v11 + 1);
    if ( !v5 )
    {
      result = 0x4000000000LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x4000000000uLL);
    }
  }
  return result;
}
