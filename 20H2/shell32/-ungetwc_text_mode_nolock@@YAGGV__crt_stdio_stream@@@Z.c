/*
 * XREFs of ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_1800AB140 @ 0x1800AB140 (sub_1800AB140.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 *     sub_18043192C @ 0x18043192C (sub_18043192C.c)
 * Callees:
 *     sub_1800655E4 @ 0x1800655E4 (sub_1800655E4.c)
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067680 @ 0x180067680 (sub_180067680.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180432A30 @ 0x180432A30 (sub_180432A30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ungetwc_text_mode_nolock(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int v9; // esi
  unsigned int i; // edi
  unsigned int *v11; // rax
  unsigned int v12; // edi
  unsigned int j; // esi
  __int64 v14; // rax
  int v15; // edi
  __int64 result; // rax
  unsigned int v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 888) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    sub_1800655E4(a1);
  *(_DWORD *)(a1 + 896) = a2;
  v17 = 0;
  if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1088);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v17);
      v8 = *(unsigned int **)(a1 + 176);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      for ( i = 0; i < v9; ++i )
        sub_180432A30(a1, i, 0LL);
    }
    else
    {
      v11 = *(unsigned int **)(a1 + 176);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      for ( j = 0; j < v12; ++j )
      {
        v14 = sub_1800A0920(*(_QWORD *)(a1 + 176), j);
        v17 += sub_18006568C(*(_QWORD *)(*(_QWORD *)v14 + 40LL));
        sub_180432A30(a1, j, 0LL);
      }
    }
  }
  else
  {
    v17 = sub_18006568C(*(_QWORD *)(a1 + 904));
  }
  v15 = sub_1800656F4(*(_QWORD *)(a1 + 880));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 128LL))(
    *(_QWORD *)(a1 + 880),
    v17,
    (v6 ^ 1u) + 2);
  if ( v15 != v17 )
    *(_BYTE *)(a1 + 794) = 1;
  if ( (unsigned int)sub_180067680(a1) )
  {
    if ( v17 )
      goto LABEL_28;
  }
  else if ( (a3 & 2) == 0 && v15 == v17 )
  {
    goto LABEL_28;
  }
  v18 = 0LL;
  if ( (int)sub_180067158(a1, &v18) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 168LL))(
      v18,
      *(unsigned int *)(*(_QWORD *)(a1 + 864) + 60LL));
  sub_1800E2310(&v18);
LABEL_28:
  result = *(_QWORD *)(a1 + 864);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
