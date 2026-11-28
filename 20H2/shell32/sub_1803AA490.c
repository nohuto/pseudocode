/*
 * XREFs of sub_1803AA490 @ 0x1803AA490
 * Callers:
 *     sub_1803AA670 @ 0x1803AA670 (sub_1803AA670.c)
 *     sub_1803AA8E0 @ 0x1803AA8E0 (sub_1803AA8E0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB524 @ 0x1803AB524 (sub_1803AB524.c)
 */

__int64 __fastcall sub_1803AA490(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rdi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( !a3 || !a2 )
    return 2147942487LL;
  v8 = 0;
  v9 = 0LL;
  do
  {
    if ( (unsigned int)v9 >= a2 )
      break;
    v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a3 + 8 * v9), &stru_1805F46A0, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147991553LL, &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_1803AB524(a1 - 8, pv, ppv, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( v8 >= 0 );
  return (unsigned int)v8;
}
