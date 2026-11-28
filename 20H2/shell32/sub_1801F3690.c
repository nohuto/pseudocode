/*
 * XREFs of sub_1801F3690 @ 0x1801F3690
 * Callers:
 *     sub_1801EED50 @ 0x1801EED50 (sub_1801EED50.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180006BA4 @ 0x180006BA4 (sub_180006BA4.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801F3690(__int64 a1, const void *a2)
{
  int v4; // edi
  __int64 v5; // r9
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned int *v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+50h] [rbp-20h] BYREF

  v15 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 904) + 120LL))(
         *(_QWORD *)(a1 + 904),
         1LL,
         &stru_1805F8CA8,
         &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v13);
    v12 = 0LL;
    if ( sub_180006BA4((__int64 *)&v12) )
    {
      v4 = 1;
      v5 = 0LL;
      v6 = 0;
      do
      {
        if ( v6 >= v13 )
          break;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v15 + 32LL))(v15, v6, v16, v5);
        v5 = (unsigned int)v7;
        if ( v7 >= 0 )
        {
          if ( (unsigned int)sub_18007C2F8((__int64)v16, (__int64)a2) )
            v4 = 0;
          else
            v5 = (unsigned int)sub_1800E067C((__int64 *)&v12, v16);
        }
        ++v6;
      }
      while ( (int)v5 >= 0 );
      if ( (int)v5 < 0 )
        goto LABEL_27;
      v8 = v12;
      if ( v4 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const void *, __int64 *))(**(_QWORD **)(a1 + 904) + 216LL))(
               *(_QWORD *)(a1 + 904),
               0LL,
               a2,
               &v14) >= 0 )
        {
          v9 = v8 ? *v8 : 0;
          if ( (unsigned int)v14 < v9 )
          {
            if ( (unsigned int)sub_1800A25B0((__int64)v8, v14, a2) != -1 )
              goto LABEL_21;
            goto LABEL_27;
          }
        }
        LODWORD(v5) = sub_1800E067C((__int64 *)&v12, a2);
      }
      if ( (int)v5 >= 0 )
      {
LABEL_21:
        v14 = 0LL;
        if ( v8 )
          v10 = *v8;
        else
          v10 = 0;
        v11 = sub_1800A0920((__int64)v8, 0);
        if ( (int)PROPSYS_408(v11, v10, &stru_1805F8CA8, &v14) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 904) + 128LL))(
            *(_QWORD *)(a1 + 904),
            1LL,
            v14);
        sub_1800E2310(&v14);
      }
LABEL_27:
      sub_180006ADC((void **)&v12);
    }
  }
  sub_1800E2310(&v15);
}
