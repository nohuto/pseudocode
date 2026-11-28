/*
 * XREFs of sub_180067704 @ 0x180067704
 * Callers:
 *     sub_1800654A0 @ 0x1800654A0 (sub_1800654A0.c)
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     sub_18042BAC0 @ 0x18042BAC0 (sub_18042BAC0.c)
 *     sub_18042BFF0 @ 0x18042BFF0 (sub_18042BFF0.c)
 *     sub_18042C190 @ 0x18042C190 (sub_18042C190.c)
 *     sub_18042CBC0 @ 0x18042CBC0 (sub_18042CBC0.c)
 *     sub_180431284 @ 0x180431284 (sub_180431284.c)
 *     sub_180431390 @ 0x180431390 (sub_180431390.c)
 *     sub_180431628 @ 0x180431628 (sub_180431628.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 * Callees:
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800677F4 @ 0x1800677F4 (sub_1800677F4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042C1A0 @ 0x18042C1A0 (sub_18042C1A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180067704(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int *v13; // rax
  unsigned int v14; // r14d
  unsigned int v15; // edi
  _QWORD *v16; // r13
  unsigned int v17; // r12d
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  v7 = *(_QWORD *)(a1 + 904);
  if ( v7 )
  {
    v8 = 0;
    v19 = 0LL;
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &unk_1805F5A50, &v19) >= 0 )
      v8 = sub_1800677F4(v19);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !v8 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _QWORD *))(**(_QWORD **)(a1 + 904)
                                                                                               + 56LL))(
                             *(_QWORD *)(a1 + 904),
                             *(unsigned int *)(a1 + 896),
                             a2,
                             &unk_1805F5A70,
                             a3);
    v11 = *(_QWORD *)(a1 + 1088);
    if ( v11 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             a2,
                             &unk_1805F5A70,
                             a3);
    v6 = 0;
    v12 = 0;
    v13 = *(unsigned int **)(a1 + 176);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    v15 = 0;
    do
    {
      if ( *a3 || v15 >= v14 )
        break;
      v16 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 176), v15);
      v17 = v12 + sub_18006568C(*(_QWORD *)(*v16 + 40LL));
      if ( a2 < v17 )
        v6 = sub_18042C1A0(*v16, a2 - v12, a3);
      v12 = v17;
      ++v15;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
