/*
 * XREFs of sub_1804802D0 @ 0x1804802D0
 * Callers:
 *     sub_180341810 @ 0x180341810 (sub_180341810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048171C @ 0x18048171C (sub_18048171C.c)
 */

__int64 __fastcall sub_1804802D0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4)
{
  HRESULT v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  __int64 v11; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( a2
    && *a2
    && ((a3 & 0x4000) != 0 || a3 == 0x8000)
    && (*(unsigned int (__fastcall **)(__int64, _QWORD, _WORD *))(*(_QWORD *)a1 + 168LL))(a1, 0LL, a2) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _WORD *, const IID *, __int64 *, LPVOID *))(*(_QWORD *)a1 + 96LL))(
           a1,
           a2,
           &stru_1805F47A8,
           &v11,
           &pv);
    if ( v8 >= 0 )
    {
      v8 = sub_18048171C(a1, v11, (_DWORD)pv, a3, (__int64)psz, 260);
      if ( v8 >= 0 )
      {
        *(_DWORD *)a4 = 0;
        v8 = SHStrDupW(psz, (LPWSTR *)(a4 + 8));
      }
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, __int64))(*(_QWORD *)a1 + 128LL))(
                           a1,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)v8;
}
