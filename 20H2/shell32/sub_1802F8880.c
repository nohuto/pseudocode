/*
 * XREFs of sub_1802F8880 @ 0x1802F8880
 * Callers:
 *     sub_1802F8870 @ 0x1802F8870 (sub_1802F8870.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 */

__int64 __fastcall sub_1802F8880(__int64 a1, __int64 a2, _DWORD *a3, LPITEMIDLIST *a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *ppv; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = sub_1802FA544(a1);
  if ( v8 >= 0 )
  {
    v8 = sub_1802FB70C(a1, a2, a3);
    if ( v8 >= 0 )
    {
      if ( *a3 )
      {
        if ( *(_WORD *)(a1 + 730) )
        {
          v8 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 2856), 0LL, &stru_1805F47A8, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   0LL,
                   a1 + 730,
                   0LL,
                   &pv,
                   0LL);
            if ( v8 >= 0 )
            {
              v8 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 2856), (const ITEMIDLIST *)pv, a4);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          return (unsigned int)sub_1800D0680(*(char **)(a1 + 2856), a4);
        }
      }
    }
  }
  return (unsigned int)v8;
}
