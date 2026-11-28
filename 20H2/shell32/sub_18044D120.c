/*
 * XREFs of sub_18044D120 @ 0x18044D120
 * Callers:
 *     sub_18044C870 @ 0x18044C870 (sub_18044C870.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044D120(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // zf
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  v5 = -2147023728;
  if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v10) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &xmmword_1805F52E0, a3) >= 0 )
      {
        if ( !a2 )
          goto LABEL_16;
        if ( (int)SHCORE_142(*a3, &v11) < 0 )
          goto LABEL_13;
        v6 = v11 - 0x475D42CC7566DF7ALL;
        if ( v11 == 0x475D42CC7566DF7ALL )
          v6 = v12 - 0x1F91F4DD051225A0LL;
        if ( !v6 )
          goto LABEL_12;
        v7 = v11 - 0x404C69260633B720LL;
        if ( v11 == 0x404C69260633B720LL )
          v7 = v12 - 0x4317501A3B92B3B6LL;
        if ( v7 )
LABEL_13:
          v8 = a2 == 1;
        else
LABEL_12:
          v8 = a2 == 2;
        if ( v8 )
        {
LABEL_16:
          v5 = 0;
          break;
        }
        sub_1800DE7B0(a3);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
