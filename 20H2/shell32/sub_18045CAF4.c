/*
 * XREFs of sub_18045CAF4 @ 0x18045CAF4
 * Callers:
 *     sub_18045FD08 @ 0x18045FD08 (sub_18045FD08.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045C508 @ 0x18045C508 (sub_18045C508.c)
 *     sub_18045CC80 @ 0x18045CC80 (sub_18045CC80.c)
 */

__int64 __fastcall sub_18045CAF4(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // rsi
  int v6; // eax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 2LL, &v9);
  if ( !v9 )
    goto LABEL_7;
  v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &pv, &v9);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= v9 )
        break;
      v6 = sub_18045C508(a2, (__int64)pv + 20 * v5);
      v5 = (unsigned int)(v5 + 1);
      v3 = v6;
    }
    while ( v6 >= 0 );
    CoTaskMemFree(pv);
    if ( v3 >= 0 )
    {
LABEL_7:
      (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 4LL, &v9);
      if ( v9 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 48LL))(a1, &pv);
        if ( v3 < 0 )
          return (unsigned int)v3;
        v3 = sub_18045CC80(pv, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 8LL, &v9);
        if ( v9 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *, LPVOID *))(*(_QWORD *)a1 + 56LL))(a1, v10, &pv);
          if ( v3 >= 0 )
          {
            if ( pv )
            {
              v3 = sub_18045CC80(pv, a2);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
