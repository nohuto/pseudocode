/*
 * XREFs of sub_1802F7108 @ 0x1802F7108
 * Callers:
 *     sub_1802F4C80 @ 0x1802F4C80 (sub_1802F4C80.c)
 *     sub_1802F4E50 @ 0x1802F4E50 (sub_1802F4E50.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1802F7108(__int64 a1, int a2, __int64 *a3)
{
  int result; // eax
  IUnknown *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-458h] BYREF
  void *ppv; // [rsp+28h] [rbp-450h] BYREF
  int v10; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Buffer[526]; // [rsp+34h] [rbp-444h] BYREF

  v10 = a2;
  memset(Buffer, 0, 0x410uLL);
  result = LoadStringW(hInstance, a2 != 0 ? 49874 : 49879, Buffer, 260);
  v7 = *(IUnknown **)(a1 + 24);
  if ( v7 )
  {
    result = SHGetItemFromObject(v7, &stru_1805F46A0, &ppv);
    if ( result >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, &pv) >= 0 )
      {
        if ( (int)sub_180055790(&Buffer[260], 260LL, (__int64)pv) >= 0 )
          sub_180005070(a3, word_1806D6900, &v10, 0x414u);
        CoTaskMemFree(pv);
      }
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return result;
}
