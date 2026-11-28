/*
 * XREFs of sub_18029AD0C @ 0x18029AD0C
 * Callers:
 *     sub_18029AF38 @ 0x18029AF38 (sub_18029AF38.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029B080 @ 0x18029B080 (sub_18029B080.c)
 *     sub_18029B7B8 @ 0x18029B7B8 (sub_18029B7B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029AD0C(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v9; // ebx
  int v10; // edi
  int *v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  *a6 = 0LL;
  v15 = 0LL;
  v10 = sub_18029B080(a1, (unsigned int)&unk_18064FDD8, a2, a2);
  if ( v10 >= 0 )
  {
    v16[0] = a3;
    v16[1] = a4;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v15 + 24LL))(v15, 2LL, v16);
    if ( v10 >= 0 )
    {
      v11 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      if ( v12 > 0 )
      {
        do
        {
          if ( (*(_BYTE *)(sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v9) + 4) & 2) == 0 )
            sub_18029B7B8(v13, v15, (unsigned int)v9);
          ++v9;
        }
        while ( v9 < v12 );
      }
      v10 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v15)(v15, a5, a6);
    }
  }
  sub_1800E2310(&v15);
  return (unsigned int)v10;
}
