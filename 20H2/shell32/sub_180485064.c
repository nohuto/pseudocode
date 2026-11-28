/*
 * XREFs of sub_180485064 @ 0x180485064
 * Callers:
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180485064(__int64 *a1, HBITMAP *a2)
{
  int v4; // ebx
  HBITMAP v5; // rdi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, _DWORD *, _QWORD, _QWORD, void *); // rax
  void *ppvBits; // [rsp+30h] [rbp-19h] BYREF
  LONG v10; // [rsp+38h] [rbp-11h] BYREF
  int v11; // [rsp+3Ch] [rbp-Dh] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-9h] BYREF
  BITMAPINFO pbmi; // [rsp+50h] [rbp+7h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, LONG *, int *))(*a1 + 24))(a1, &v10, &v11);
  if ( v4 >= 0 )
  {
    pbmi.bmiHeader.biSize = 40;
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    pbmi.bmiHeader.biWidth = v10;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    pbmi.bmiHeader.biHeight = -v11;
    v5 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v5 )
    {
      v6 = *a1;
      v12[0] = 0;
      v12[1] = 0;
      v7 = *(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD, void *))(v6 + 56);
      v12[3] = v11;
      v12[2] = v10;
      v4 = v7(a1, v12, (unsigned int)(4 * v10), (unsigned int)(4 * v11 * v10), ppvBits);
      if ( v4 < 0 )
        DeleteObject(v5);
      else
        *a2 = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
