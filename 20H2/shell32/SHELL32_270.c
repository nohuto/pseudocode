/*
 * XREFs of SHELL32_270 @ 0x1802AF890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AEBB8 @ 0x1802AEBB8 (sub_1802AEBB8.c)
 *     sub_1802AEE00 @ 0x1802AEE00 (sub_1802AEE00.c)
 *     sub_1802AF794 @ 0x1802AF794 (sub_1802AF794.c)
 */

__int64 __fastcall SHELL32_270(PCWSTR pszStart, _WORD *a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  HRESULT v10; // eax
  void *v11; // rbx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+50h] [rbp-20h] BYREF

  v3 = a3;
  if ( !(_DWORD)a3 )
    return 2147942487LL;
  if ( (qword_1806DA480 & 0x40000) != 0 )
    sub_1800C9170((__int64)pszStart, &stru_180622C40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hMem);
  pv = 0LL;
  v8 = sub_1802AEE00(pszStart, (LPCWSTR *)hMem, (int **)&pv);
  if ( v8 < 0 )
  {
    v11 = pv;
  }
  else
  {
    v10 = CoCreateInstance(&stru_18060AAC8, 0LL, 1u, &stru_18060DB90, &ppv);
    v11 = pv;
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD, int, LPVOID *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             hMem[0],
             *(unsigned int *)pv,
             *((_QWORD *)pv + 1),
             268435459,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_1802AEBB8((unsigned int *)pv, a2, v3);
        sub_1802AF794((LPVOID *)pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v11 )
    {
      sub_1800A7830(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
      v11 = 0LL;
    }
    LocalFree(hMem[0]);
  }
  if ( (qword_1806DA480 & 0x40000) != 0 )
    sub_1800C9170(v7, &stru_180623140, v9, 1u, (PEVENT_DATA_DESCRIPTOR)hMem);
  if ( v11 )
  {
    sub_1800A7830(v11, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v8;
}
