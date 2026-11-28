/*
 * XREFs of sub_1803AA670 @ 0x1803AA670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_1803AA490 @ 0x1803AA490 (sub_1803AA490.c)
 *     sub_1803AB2B0 @ 0x1803AB2B0 (sub_1803AB2B0.c)
 */

__int64 __fastcall sub_1803AA670(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, __int64 *a6)
{
  int v9; // ebx
  __int64 v10; // rdx
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszMore[10]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a6 = 0LL;
  v9 = sub_1803AB2B0();
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           a2,
           a3,
           0LL,
           0,
           a6);
    if ( v9 >= 0 )
    {
      v9 = -2147467259;
      if ( !GetTempPathW(0x104u, Buffer)
        || PathCchCombine(Buffer, 0x104uLL, Buffer, *(PCWSTR *)(a1 + 56)) < 0
        || (*(int (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)*a6 + 96LL))(*a6, pszMore, 0LL) < 0 )
      {
        goto LABEL_10;
      }
      if ( PathCchCombine(Buffer, 0x104uLL, Buffer, pszMore[0]) >= 0
        && (int)sub_1802746C8(Buffer, v10, 2, (LPITEMIDLIST *)pv, 0LL) >= 0 )
      {
        v9 = sub_1803AA490(a1 + 8, 1u, (__int64)pv, 0);
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree((LPVOID)pszMore[0]);
      if ( v9 < 0 )
LABEL_10:
        sub_1800444F8(a6);
    }
  }
  return (unsigned int)v9;
}
