/*
 * XREFs of sub_1801F4EA0 @ 0x1801F4EA0
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802008A8 @ 0x1802008A8 (sub_1802008A8.c)
 *     sub_18024EBAC @ 0x18024EBAC (sub_18024EBAC.c)
 */

__int64 __fastcall sub_1801F4EA0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v6; // [rsp+40h] [rbp-28h]
  LPVOID v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 544) && CoCreateInstance(&stru_180602040, 0LL, 1u, &stru_180627580, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8) >= 0 )
    {
      if ( v8 )
      {
        if ( (unsigned int)sub_1802008A8(a1, &stru_1805FCED8) )
        {
          v2 = sub_18024EBAC((unsigned int)&stru_1805FCED8, 23373, 23374, 5, *(_QWORD *)(a1 + 720));
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
            (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v2;
}
