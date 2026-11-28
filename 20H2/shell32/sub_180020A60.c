/*
 * XREFs of sub_180020A60 @ 0x180020A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B04C @ 0x18000B04C (sub_18000B04C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020A60(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 == 2 )
  {
    v4 = 0;
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &v7, &pv) >= 0 )
      {
        sub_18000B04C(a1, (IUnknown **)pv, v7);
        if ( v7 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v4) + 16LL))(*((_QWORD *)pv + v4));
            ++v4;
          }
          while ( v4 < v7 );
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
