/*
 * XREFs of sub_1801E6554 @ 0x1801E6554
 * Callers:
 *     sub_1801FFA78 @ 0x1801FFA78 (sub_1801FFA78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E63BC @ 0x1801E63BC (sub_1801E63BC.c)
 *     sub_1801EA4A0 @ 0x1801EA4A0 (sub_1801EA4A0.c)
 *     sub_1802127AC @ 0x1802127AC (sub_1802127AC.c)
 *     sub_18023A530 @ 0x18023A530 (sub_18023A530.c)
 *     sub_18024F0AC @ 0x18024F0AC (sub_18024F0AC.c)
 *     sub_18024F670 @ 0x18024F670 (sub_18024F670.c)
 */

__int64 __fastcall sub_1801E6554(__int64 a1, __int64 a2, const WCHAR *a3)
{
  void *v5; // rsi
  const WCHAR *v6; // rdi
  int v7; // eax
  HRESULT v8; // ebx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[512]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[528]; // [rsp+250h] [rbp+150h] BYREF

  v5 = 0LL;
  v12 = 0LL;
  v6 = a3;
  if ( (unsigned int)sub_18023A530(a3, &v11) == 1 )
  {
    if ( (unsigned int)sub_1801EA4A0(a1) )
    {
      if ( (int)sub_18024F670(v6, (__int64)&v11) >= 0 )
      {
        sub_1802127AC(2LL, v15, 260LL);
        v7 = sub_18024F0AC(v14, v11, v15, 1LL, 255, &v12);
        v5 = v12;
        if ( v7 >= 0 )
          v6 = (const WCHAR *)v12;
      }
    }
  }
  v8 = SHCoCreateInstance_0(0LL, &stru_180601FA0, 0LL, &stru_1806277D0, &ppv);
  if ( v8 >= 0 )
  {
    v9 = 2097224;
    if ( a2 && (unsigned int)sub_1801E63BC(a2) )
      v9 = 270532680;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v9);
    v8 = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)ppv + 104LL))(ppv, a1, v6);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
