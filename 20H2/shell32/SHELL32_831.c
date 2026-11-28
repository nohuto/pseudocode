/*
 * XREFs of SHELL32_831 @ 0x18021B8C0
 * Callers:
 *     sub_18000EF34 @ 0x18000EF34 (sub_18000EF34.c)
 *     sub_180218EF4 @ 0x180218EF4 (sub_180218EF4.c)
 *     sub_18056C7D0 @ 0x18056C7D0 (sub_18056C7D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     SHELL32_815 @ 0x1801BFDD0 (SHELL32_815.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 *     sub_1802146F4 @ 0x1802146F4 (sub_1802146F4.c)
 *     sub_180214940 @ 0x180214940 (sub_180214940.c)
 *     sub_180523100 @ 0x180523100 (sub_180523100.c)
 */

__int64 __fastcall SHELL32_831(__int64 a1, const OLECHAR *a2, _WORD *a3, IID *a4, void **a5)
{
  int v9; // ebx
  __int128 v10; // xmm0
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // r9d
  __int64 v15; // [rsp+40h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+50h] [rbp-51h] BYREF
  __int64 v18; // [rsp+58h] [rbp-49h] BYREF
  __int128 v19; // [rsp+60h] [rbp-41h] BYREF
  int v20; // [rsp+70h] [rbp-31h]
  __int128 v21; // [rsp+74h] [rbp-2Dh]
  int v22; // [rsp+84h] [rbp-1Dh]
  GUID fmtid; // [rsp+88h] [rbp-19h]
  int v24; // [rsp+98h] [rbp-9h]

  *a5 = 0LL;
  v9 = sub_1801BE820(a1, (__int64)a2, &v17);
  if ( v9 >= 0 )
  {
    v9 = sub_1802146F4((__int64)a3, (__int64)&v18);
    if ( v9 >= 0 )
    {
      v9 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
      if ( v9 >= 0 )
      {
        v10 = *(_OWORD *)a1;
        v20 = *(_DWORD *)(a1 + 16);
        v19 = v10;
        v22 = 14;
        v24 = 12;
        v21 = *(_OWORD *)&xmmword_180610780;
        fmtid = key.fmtid;
        v9 = sub_180523100((unsigned int)&v19, 3, v18, (_DWORD)ppv, 0);
        if ( !v9 )
        {
          v11 = v15;
          v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, v15);
          if ( v9 >= 0 )
          {
            v9 = SHELL32_815(0, v17, (__int64)ppv, (__int64)&stru_1805FABD0, (__int64)&v15);
            if ( v9 >= 0 )
            {
              v9 = sub_180214940((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v15, a3);
              if ( v9 >= 0 )
              {
                if ( *(_DWORD *)(a1 + 16) != 5 )
                  goto LABEL_12;
                v12 = *(_QWORD *)a1 - 0x476CBC2B1E3EE840LL;
                if ( *(_QWORD *)a1 == 0x476CBC2B1E3EE840LL )
                  v12 = *(_QWORD *)(a1 + 8) - 0x229B831ACD2A3782LL;
                v13 = 7;
                if ( v12 )
LABEL_12:
                  v13 = 6;
                v9 = SHELL32_818_0(
                       a2,
                       0LL,
                       a1,
                       v13,
                       (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v15,
                       a4,
                       a5);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
