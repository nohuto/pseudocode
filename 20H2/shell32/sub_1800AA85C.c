/*
 * XREFs of sub_1800AA85C @ 0x1800AA85C
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1800B22D8 @ 0x1800B22D8 (sub_1800B22D8.c)
 *     sub_1800B3278 @ 0x1800B3278 (sub_1800B3278.c)
 *     sub_1801E5458 @ 0x1801E5458 (sub_1801E5458.c)
 *     sub_180290330 @ 0x180290330 (sub_180290330.c)
 *     sub_180290F78 @ 0x180290F78 (sub_180290F78.c)
 *     sub_1802910B4 @ 0x1802910B4 (sub_1802910B4.c)
 *     sub_1802912AC @ 0x1802912AC (sub_1802912AC.c)
 *     sub_1802914C0 @ 0x1802914C0 (sub_1802914C0.c)
 *     sub_18031E800 @ 0x18031E800 (sub_18031E800.c)
 *     sub_1803966C8 @ 0x1803966C8 (sub_1803966C8.c)
 *     sub_1803986D0 @ 0x1803986D0 (sub_1803986D0.c)
 *     sub_1803AEA88 @ 0x1803AEA88 (sub_1803AEA88.c)
 *     sub_1803F108C @ 0x1803F108C (sub_1803F108C.c)
 *     sub_180461BC4 @ 0x180461BC4 (sub_180461BC4.c)
 *     sub_1804C9270 @ 0x1804C9270 (sub_1804C9270.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 *     sub_1804DD690 @ 0x1804DD690 (sub_1804DD690.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800AA85C(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, LPVOID *a5)
{
  int v7; // ebx
  int v8; // esi
  LSTATUS ValueW; // eax
  LSTATUS v11; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = a1;
  if ( a2 && *a2 )
  {
    v8 = 1;
    v11 = RegOpenKeyExW(a1, a2, 0, 1u, &phkResult);
    a1 = phkResult;
    v7 = v11;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( v7 )
    goto LABEL_9;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v7 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v7 )
      {
        if ( RegGetValueW(phkResult, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v7 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v7 = 0;
        }
      }
      else
      {
        memcpy(pvData, Src, pcbData);
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( v8 )
    RegCloseKey(phkResult);
  if ( v7 )
  {
LABEL_9:
    *a5 = 0LL;
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
  }
  return (unsigned int)v7;
}
