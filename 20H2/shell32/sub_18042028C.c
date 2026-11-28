/*
 * XREFs of sub_18042028C @ 0x18042028C
 * Callers:
 *     sub_180420F0C @ 0x180420F0C (sub_180420F0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 */

void __fastcall sub_18042028C(__int64 a1)
{
  unsigned int i; // ebx
  unsigned int v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4[5]; // [rsp+28h] [rbp-40h] BYREF
  int v5; // [rsp+50h] [rbp-18h]

  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 376) + 32LL))(
             *(_QWORD *)(a1 + 376),
             i,
             v4) >= 0 )
      {
        if ( v5 == 2 )
        {
          *(_BYTE *)(a1 + 348) = 1;
          sub_1801C4B98(v4);
          return;
        }
        sub_1801C4B98(v4);
      }
    }
  }
}
