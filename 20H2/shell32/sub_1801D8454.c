/*
 * XREFs of sub_1801D8454 @ 0x1801D8454
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D2CC4 @ 0x1801D2CC4 (sub_1801D2CC4.c)
 */

__int64 __fastcall sub_1801D8454(__int64 a1)
{
  int v2; // ebx
  void *v4; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v2 = SHCoCreateInstance_0(0LL, &stru_180601F90, 0LL, &stru_1805FD380, &ppv);
  if ( v2 >= 0 )
  {
    v2 = sub_1801D2CC4((const WCHAR *)(a1 + 132), &pidl);
    if ( v2 >= 0 )
    {
      v2 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &v4);
      if ( v2 >= 0 )
      {
        *(_QWORD *)(a1 + 736) = 0LL;
        v2 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v4, 4LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
