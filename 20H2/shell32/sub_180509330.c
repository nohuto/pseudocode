/*
 * XREFs of sub_180509330 @ 0x180509330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_180509BD0 @ 0x180509BD0 (sub_180509BD0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180509330(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // r8
  IStream *v8; // rcx
  __int64 v9; // rdx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  Sleep(*(_DWORD *)(a1 + 72));
  v12 = 0LL;
  v4 = sub_1801BE820(v3, v2, &v12);
  v5 = 0LL;
  if ( !*(_QWORD *)(a1 + 88) )
  {
LABEL_6:
    if ( v4 < 0 )
      goto LABEL_16;
    ppv = 0LL;
    v8 = *(IStream **)(a1 + 128);
    if ( v8 )
    {
      CoGetInterfaceAndReleaseStream(v8, &stru_180607828, &ppv);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 136);
      if ( !v9 )
        goto LABEL_12;
      sub_1800B6DA8(&ppv, v9);
      v4 = 0;
    }
    if ( ppv )
    {
LABEL_13:
      if ( v4 >= 0 )
      {
        sub_180011690(&v13, v12);
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
          ppv,
          *(_QWORD *)(a1 + 112),
          *(_QWORD *)(a1 + 120),
          v13,
          a1 + 144);
        sub_1800E2310(&v13);
      }
      sub_1800E2310((__int64 *)&ppv);
      goto LABEL_16;
    }
LABEL_12:
    v4 = -2147467259;
    goto LABEL_13;
  }
  while ( v4 >= 0 )
  {
    v6 = memcmp((const void *)(a1 + 144), &xmmword_18060E2E8, 0x10uLL);
    ppv = 0LL;
    v4 = sub_180509BD0(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v5), v6 != 0 ? 4 : 2, v7, &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v12 + 40LL))(v12, ppv);
    sub_1800E2310((__int64 *)&ppv);
    if ( (unsigned __int64)++v5 >= *(_QWORD *)(a1 + 88) )
      goto LABEL_6;
  }
LABEL_16:
  sub_180005630(&v12);
  return (unsigned int)v4;
}
