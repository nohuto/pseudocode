/*
 * XREFs of sub_18050859C @ 0x18050859C
 * Callers:
 *     sub_180507E68 @ 0x180507E68 (sub_180507E68.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180507DB0 @ 0x180507DB0 (sub_180507DB0.c)
 *     sub_180508014 @ 0x180508014 (sub_180508014.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18050859C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v6; // edi
  __int64 v7; // r8
  unsigned __int64 v8; // r15
  __int64 v9; // r12
  char *v10; // rax
  VARIANT *v11; // rsi
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-20h]
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp+58h] BYREF

  lpMem = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, _QWORD, _QWORD, _QWORD *, LPVOID *))(*a2)[5])(
         a2,
         0LL,
         0LL,
         *(unsigned int *)(a1 + 128),
         v16,
         &lpMem);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v6 = (**a2)(a2, &unk_180607848, &v17);
    if ( v6 >= 0 )
    {
      v6 = sub_180508014(a2, v17, v7);
      if ( v6 >= 0 )
      {
        v8 = 0LL;
        v9 = a5;
        do
        {
          if ( v8 >= v16[0] )
            break;
          v10 = (char *)sub_180112360(0x38uLL);
          v16[1] = v10;
          if ( v10 )
          {
            *(_QWORD *)v10 = 2LL;
            v11 = (VARIANT *)(v10 + 8);
            `eh vector constructor iterator'(v10 + 8, 24LL, 2LL, (void (*)(void *))sub_1800DAA50);
          }
          else
          {
            v11 = 0LL;
          }
          v16[2] = v11;
          if ( v11 )
          {
            v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, __int64, VARIANT *))(*a2)[4])(
                   a2,
                   *((_QWORD *)lpMem + v8),
                   v15,
                   v11);
            if ( v6 >= 0 && v11->vt )
            {
              v18 = 0LL;
              v6 = sub_180507DB0(v11, v12, (__int64)&v18);
              if ( v6 >= 0 )
                v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, v18);
              sub_1800E2310(&v18);
            }
          }
          else
          {
            v6 = -2147024882;
          }
          if ( v11 )
          {
            `eh vector destructor iterator'(
              (char *)v11,
              24LL,
              (__int64)v11[-1].pRecInfo,
              (void (*)(void *))sub_18020EDE0);
            sub_1801119A4(&v11[-1].decVal + 1);
          }
          ++v8;
        }
        while ( v6 >= 0 );
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v15, 0LL);
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, LPVOID, _QWORD, _QWORD, _QWORD))(*a2)[6])(
      a2,
      v16[0],
      lpMem,
      0LL,
      0LL,
      0LL);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v13 = lpMem;
  lpMem = 0LL;
  sub_1800687A0(v13);
  return (unsigned int)v6;
}
