/*
 * XREFs of sub_1801EE5F0 @ 0x1801EE5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC230 @ 0x1801CC230 (sub_1801CC230.c)
 *     sub_1801CC284 @ 0x1801CC284 (sub_1801CC284.c)
 *     sub_1801F6B80 @ 0x1801F6B80 (sub_1801F6B80.c)
 *     sub_1801FD7F4 @ 0x1801FD7F4 (sub_1801FD7F4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801EE5F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // edi
  PCWSTR v5; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v10[132]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t v11[264]; // [rsp+270h] [rbp+170h] BYREF

  pv = 0LL;
  v3 = a1 - 328;
  v4 = sub_1801F6B80(a1 - 328, a2, &pv);
  if ( v4 >= 0 && pv )
  {
    if ( EtwEventEnabled(RegHandle, &stru_180621960) )
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      if ( (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &unk_180602C78,
             &propvarIn,
             v8) >= 0 )
      {
        v5 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        if ( (int)sub_180055790(v11, 260LL, (__int64)v5) >= 0 )
        {
          memset(v10, 0, sizeof(v10));
          sub_1801CC230(v10, v11);
          v10[34] = 0;
          v10[33] = 1;
          v10[67] = 0;
          v10[66] = 1;
          v10[100] = 1;
          v10[99] = 1;
          sub_1801CC284(&stru_180621960, 1784, (__int64)v10, 4u);
        }
      }
      PropVariantClear(&propvarIn);
    }
    v4 = sub_1801FD7F4(v3, pv, 2LL);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
