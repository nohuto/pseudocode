/*
 * XREFs of sub_1804C8CC0 @ 0x1804C8CC0
 * Callers:
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 *     sub_1804C8DCC @ 0x1804C8DCC (sub_1804C8DCC.c)
 */

__int64 __fastcall sub_1804C8CC0(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // ebx
  int ppv; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *v13; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v6 = sub_1804C8DCC();
  v7 = v6;
  if ( v6
    && (v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 40LL))(v6, a2, 0LL, &pv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7),
        v8 >= 0)
    || (v9 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 72), 0LL, &stru_1805F47A8, &v13), v9 >= 0)
    && (v9 = sub_1801EEF60((__int64)v13, 0LL, 0LL, a2, ppv, &pv),
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13),
        v9 >= 0) )
  {
    v9 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 72), (const ITEMIDLIST *)pv, a3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
