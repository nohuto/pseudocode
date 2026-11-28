/*
 * XREFs of sub_1805285C0 @ 0x1805285C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180528250 @ 0x180528250 (sub_180528250.c)
 */

__int64 __fastcall sub_1805285C0(__int64 a1, BSTR *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  PROPERTYKEY propkey; // [rsp+38h] [rbp-30h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v5 = sub_180528250(a1);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &stru_1805FDD10,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _QWORD))(*(_QWORD *)v8 + 144LL))(v8, &propkey, 0LL);
      if ( v5 >= 0 )
      {
        v5 = PSGetPropertyDescription(&propkey, &stru_1805F6C38, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
          if ( v5 >= 0 )
          {
            v5 = sub_1800A8B28((const OLECHAR *)pv, a2);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
