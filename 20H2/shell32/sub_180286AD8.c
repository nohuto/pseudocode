/*
 * XREFs of sub_180286AD8 @ 0x180286AD8
 * Callers:
 *     sub_18000B6D0 @ 0x18000B6D0 (sub_18000B6D0.c)
 * Callees:
 *     sub_1800152A8 @ 0x1800152A8 (sub_1800152A8.c)
 *     sub_1800AD804 @ 0x1800AD804 (sub_1800AD804.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180286AD8(__int64 a1, __int64 a2, __int64 *a3)
{
  HKEY v4; // rax
  BOOL v5; // edi
  bool v8; // zf
  LSTATUS v9; // eax
  DWORD cchValueName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF

  *a3 = 0LL;
  v4 = *(HKEY *)a2;
  v5 = 0;
  while ( v4 && !v5 )
  {
    v8 = *(_DWORD *)(a2 + 12) == 128;
    cchValueName[0] = 260;
    if ( v8 || *(_DWORD *)(a2 + 12) == 16 )
      v9 = RegEnumKeyExW(v4, *(_DWORD *)(a2 + 8), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    else
      v9 = RegEnumValueW(v4, *(_DWORD *)(a2 + 8), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
      v4 = 0LL;
    }
    else
    {
      ++*(_DWORD *)(a2 + 8);
      if ( *(_DWORD *)(a2 + 12) != 64 || sub_1800AD804((__int64 *)(a1 + 880), (__int64)ValueName) )
        v5 = (int)sub_1800152A8(*(_DWORD *)(a2 + 12), *(_QWORD *)(a1 + 16), (__int64)ValueName, a3) >= 0;
      v4 = *(HKEY *)a2;
    }
  }
  return v5;
}
