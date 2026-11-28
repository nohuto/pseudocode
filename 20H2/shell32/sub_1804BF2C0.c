/*
 * XREFs of sub_1804BF2C0 @ 0x1804BF2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022B04 @ 0x180022B04 (sub_180022B04.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804BF2C0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  HKEY v7; // rcx
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  int pvData; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-20h] BYREF

  v6 = sub_180022B04(a2, a2, *(_BYTE *)(a1 + 12), a4);
  if ( v6 >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    *a4 = 1;
    ppvOut = 0LL;
    if ( (int)sub_1800D64F8(*(IUnknown **)(a1 - 8), (IID *)&stru_1805FDD10, &ppvOut) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &stru_1805F47A8,
             &v12) >= 0
        && (int)SHCORE_142(v12, v14) >= 0 )
      {
        hkey = 0LL;
        if ( (int)SHCORE_120(v14, L"tabsets", 0LL, 0LL, 1, &hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
            *a4 = 0;
        }
        v7 = hkey;
        hkey = 0LL;
        if ( v7 )
          RegCloseKey(v7);
      }
      sub_1800E2310(&v12);
    }
    sub_1800E2310((__int64 *)&ppvOut);
  }
  return (unsigned int)v6;
}
