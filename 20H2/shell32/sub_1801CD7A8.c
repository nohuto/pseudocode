/*
 * XREFs of sub_1801CD7A8 @ 0x1801CD7A8
 * Callers:
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 */

__int64 __fastcall sub_1801CD7A8(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  HRESULT v3; // ebx
  unsigned __int16 v4; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  LPVOID *ppva; // [rsp+20h] [rbp-40h]
  HICON hIcon; // [rsp+30h] [rbp-30h]
  HLOCAL v9; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( (int)sub_180019B04(
              hInstance,
              12570LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
              ppv,
              (char *)&v9) >= 0 )
  {
    if ( (int)sub_180019B04(
                hInstance,
                12575LL,
                v4,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                ppva,
                (char *)&hMem) >= 0 )
    {
      sub_180267BE8(SIID_DRIVECD, 0x100u);
      v3 = CoCreateInstance(&stru_180601F60, 0LL, 0x17u, &stru_18060E1E8, &v11);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
          v11,
          30000LL,
          0xFFFFFFFFLL,
          0LL);
        (*(void (__fastcall **)(LPVOID, HICON, HLOCAL))(*(_QWORD *)v11 + 40LL))(v11, hIcon, v9);
        (*(void (__fastcall **)(LPVOID, HLOCAL, HLOCAL, __int64))(*(_QWORD *)v11 + 24LL))(v11, v9, hMem, 1LL);
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, 0LL, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      LocalFree(hMem);
    }
    LocalFree(v9);
  }
  return (unsigned int)v3;
}
