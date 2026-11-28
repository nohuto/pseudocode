/*
 * XREFs of sub_18042BAC0 @ 0x18042BAC0
 * Callers:
 *     sub_18042BAB0 @ 0x18042BAB0 (sub_18042BAB0.c)
 * Callees:
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F155C @ 0x1801F155C (sub_1801F155C.c)
 *     sub_18042C1A0 @ 0x18042C1A0 (sub_18042C1A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042BAC0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  _DWORD *v11; // rax
  signed int v12; // edx
  int v13; // esi
  int v14; // ebx
  __int64 v15; // rax
  _QWORD *v16; // rax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  signed int v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v6 = -1;
  *(_DWORD *)(a3 + 8) = -1;
  v7 = *(_QWORD *)(a1 + 832);
  if ( !v7 )
    return (unsigned int)-2147467259;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, signed int *, int, int *))(*(_QWORD *)v7 + 88LL))(
         v7,
         0LL,
         a2,
         &v21,
         4,
         &v18);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v19 = 0LL;
  if ( v18 == 1 )
  {
    v10 = sub_180067704(a1 - 72, v21, &v19);
    v6 = v21;
LABEL_6:
    v8 = v10;
    v9 = v19;
    goto LABEL_17;
  }
  if ( v18 == 2 )
  {
    v11 = *(_DWORD **)(a1 + 104);
    v12 = v11 ? *v11 : 0;
    if ( v21 < v12 )
    {
      v13 = 0;
      v14 = 0;
      if ( v21 > 0 )
      {
        do
        {
          v15 = sub_1800A0920(*(_QWORD *)(a1 + 104), v14);
          v13 += sub_18006568C(*(_QWORD *)(*(_QWORD *)v15 + 40LL));
          ++v14;
        }
        while ( v14 < v21 );
        v11 = *(_DWORD **)(a1 + 104);
      }
      v16 = (_QWORD *)sub_1800A0920((__int64)v11, v14);
      v10 = sub_18042C1A0(*v16, v22, &v19);
      v6 = v22 + v13;
      goto LABEL_6;
    }
  }
  v8 = -2147467259;
LABEL_17:
  if ( v8 < 0 || (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v20) < 0 || v20 )
    v8 = -2147023728;
  else
    sub_1801F155C(a2, v6, a3);
  sub_1800E2310(&v19);
  return (unsigned int)v8;
}
