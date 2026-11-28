/*
 * XREFs of sub_18041A300 @ 0x18041A300
 * Callers:
 *     sub_18041A3B8 @ 0x18041A3B8 (sub_18041A3B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18041A300(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rsi
  _BYTE v4[8]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 592) )
  {
    v3 = 0LL;
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 416) + 96LL))(
             *(_QWORD *)(a1 + 416),
             *(_QWORD *)(v3 + *(_QWORD *)(a1 + 584)),
             0LL,
             v4) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 48LL))(
          *(_QWORD *)(a1 + 416),
          *(_QWORD *)(v3 + *(_QWORD *)(a1 + 584)),
          0LL,
          0LL,
          0LL);
      ++v1;
      v3 += 40LL;
    }
    while ( v1 < *(_QWORD *)(a1 + 592) );
  }
}
