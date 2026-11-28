/*
 * XREFs of sub_180004E8C @ 0x180004E8C
 * Callers:
 *     sub_180004DB0 @ 0x180004DB0 (sub_180004DB0.c)
 *     sub_18035C750 @ 0x18035C750 (sub_18035C750.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180004E8C(__int64 a1, int a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[526]; // [rsp+44h] [rbp-BCh] BYREF

  if ( a2 )
  {
    v6 = 1;
    memset(Buffer, 0, 0x410uLL);
    LoadStringW(hInstance, 0xC2D3u, Buffer, 260);
    if ( (int)sub_18008C458(&xmmword_1805F3378, a1 + 44, &xmmword_1805F52E0, &v5) < 0 )
      goto LABEL_8;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(
           v5,
           35061768LL,
           0LL,
           &pv);
    if ( v3 >= 0 )
    {
      v3 = sub_180055790(&Buffer[260], 260LL, pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v3 < 0 )
    {
LABEL_8:
      LoadStringW(hInstance, 0xC2D6u, Buffer, 260);
      Buffer[260] = 0;
    }
    sub_180005070(*(_QWORD *)(a1 + 568), (unsigned __int16)word_1806D6900, &v6, 1044LL);
  }
}
