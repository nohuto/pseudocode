/*
 * XREFs of sub_1802EA160 @ 0x1802EA160
 * Callers:
 *     sub_1802E9D70 @ 0x1802E9D70 (sub_1802E9D70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18046168C @ 0x18046168C (sub_18046168C.c)
 */

__int64 __fastcall sub_1802EA160(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-24h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v3 = -2147418113;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 96);
    v9 = 0;
    v12 = 0;
    v7[1] = v5;
    v7[2] = *(_QWORD *)(a1 + 112);
    v7[3] = *(_QWORD *)(a1 + 120);
    v8 = *(_DWORD *)(a1 + 80);
    v10 = *(_QWORD *)(a1 + 88);
    LODWORD(v5) = *(_DWORD *)(a1 + 68);
    v7[0] = a2;
    v7[4] = v4;
    v11 = v5;
    v3 = sub_18046168C(v7, &v13);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v3;
}
