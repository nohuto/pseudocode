/*
 * XREFs of sub_1804846BC @ 0x1804846BC
 * Callers:
 *     sub_180484250 @ 0x180484250 (sub_180484250.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 */

__int64 __fastcall sub_1804846BC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6)
{
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-A9h]
  LPVOID v14; // [rsp+40h] [rbp-89h] BYREF
  __int64 v15; // [rsp+48h] [rbp-81h] BYREF
  __int64 v16; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-71h] BYREF
  __int64 v18; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv[10]; // [rsp+70h] [rbp-59h] BYREF

  if ( a6 >= 2 )
    return 2147942487LL;
  v11 = sub_1801EEF60(a1, 0LL, 0LL, a3, v13, &v14);
  if ( v11 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
           a1,
           v14,
           0LL,
           &stru_1805F6110,
           &v17) < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
              a1,
              v14,
              0LL,
              &stru_18060E1F8,
              &v16);
      if ( v11 < 0 )
      {
LABEL_25:
        CoTaskMemFree(v14);
        return (unsigned int)v11;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)a4 + 40LL))(
              a4,
              a5,
              4114LL,
              0LL,
              0,
              &v15);
      if ( v11 >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v16 + 88LL))(
                v16,
                0LL,
                0LL,
                0LL,
                &v18) )
        {
          do
          {
            if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, pv) )
              break;
            v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, LPVOID, unsigned int))(*(_QWORD *)v16 + 64LL))(
                    v16,
                    pv[0],
                    v15,
                    pv[0],
                    a6);
            if ( v11 >= 0 )
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 72LL))(v15, 0LL);
            CoTaskMemFree(pv[0]);
          }
          while ( v11 >= 0 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 72LL))(v15, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v12 = v16;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)a4 + 24LL))(
              a4,
              a5,
              4113LL,
              0LL,
              0,
              &v15);
      if ( v11 >= 0 )
      {
        v16 = -1LL;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 56LL))(
                v17,
                v15,
                -1LL,
                0LL,
                0LL);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 64LL))(v15, 0LL);
          if ( v11 >= 0 && !a6 )
            v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 96LL))(a2, a3);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v12 = v17;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_25;
  }
  return (unsigned int)v11;
}
