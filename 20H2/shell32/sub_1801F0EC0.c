/*
 * XREFs of sub_1801F0EC0 @ 0x1801F0EC0
 * Callers:
 *     sub_180200764 @ 0x180200764 (sub_180200764.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F0EC0(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *v5; // r8
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-F8h] BYREF
  _OWORD v11[11]; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-38h]

  v11[0] = *a3;
  v11[1] = a3[1];
  v11[2] = a3[2];
  v11[3] = a3[3];
  v11[4] = a3[4];
  v11[5] = a3[5];
  v11[6] = a3[6];
  v11[7] = a3[7];
  v5 = a3 + 8;
  v11[8] = *v5;
  v11[9] = v5[1];
  v11[10] = v5[2];
  v12 = *((_QWORD *)v5 + 6);
  v6 = -2147024809;
  if ( LODWORD(v11[0]) == 184 )
  {
    v7 = 1;
    if ( (BYTE4(v11[0]) & 1) != 0 && HIDWORD(v11[0]) == -2 )
      DWORD1(v11[0]) &= ~1u;
    else
      v7 = 0;
    v10[0] = 0LL;
    v6 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1288))(
           *(_QWORD *)(a1 + 1288),
           &stru_1806000B0,
           v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)v10[0] + 24LL))(v10[0], a2, v11);
      if ( v6 >= 0 )
      {
        if ( v7 )
        {
          v8 = *(_QWORD *)(a1 + 1200);
          if ( v8 )
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 288LL))(v8, a2, 0LL);
        }
      }
    }
    sub_1800E2310(v10);
  }
  return (unsigned int)v6;
}
