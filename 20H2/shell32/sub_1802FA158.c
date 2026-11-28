/*
 * XREFs of sub_1802FA158 @ 0x1802FA158
 * Callers:
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 *     sub_1802F9FBC @ 0x1802F9FBC (sub_1802F9FBC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F7A3C @ 0x1802F7A3C (sub_1802F7A3C.c)
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 *     sub_1802FB4C8 @ 0x1802FB4C8 (sub_1802FB4C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FA158(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, BSTR, __int64 *); // rdi
  _QWORD *v5; // rax
  int v6; // esi
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  char v12[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  BSTR v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+60h] [rbp-10h] BYREF

  v2 = sub_1802FA544(a1);
  if ( v2 >= 0 && !*(_QWORD *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 640);
    v4 = *(__int64 (__fastcall **)(__int64, BSTR, __int64 *))(*(_QWORD *)v3 + 296LL);
    v16 = SysAllocString(L"childpages");
    v2 = v4(v3, v16, &v17);
    SysFreeString(v16);
    if ( !v2 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL))(v17, &v15);
      if ( !v2 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v18);
        if ( v2 >= 0 )
        {
          v5 = sub_1800A86B0(v18);
          *(_QWORD *)(a1 + 96) = v5;
          if ( v5 )
          {
            v2 = 0;
            v6 = 0;
            do
            {
              if ( v6 >= v18 )
                break;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v15 + 56LL))(
                     v15,
                     (unsigned int)v6,
                     &v16);
              if ( !v2 )
              {
                v12[0] = 0;
                v2 = (**(__int64 (__fastcall ***)(BSTR, void *, __int64 *))v16)(v16, &unk_1806336C8, &v14);
                if ( v2 >= 0 )
                {
                  v2 = sub_1802FB4C8(v7, v14, v12, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v8 = (__int64 *)sub_180040F50(0x10uLL);
                    v9 = v8;
                    v13 = v8;
                    if ( v8 )
                    {
                      v10 = v14;
                      *((_BYTE *)v8 + 8) = v12[0];
                      *v8 = v10;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
                    }
                    else
                    {
                      v9 = 0LL;
                    }
                    if ( v9 )
                    {
                      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 96), 0x7FFFFFFF, (__int64)v9) == -1 )
                      {
                        v2 = -2147024882;
                        sub_1802F7A3C(v9);
                      }
                      else
                      {
                        v2 = 0;
                      }
                    }
                    else
                    {
                      v2 = -2147024882;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
                (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ++v6;
            }
            while ( !v2 );
          }
          else
          {
            v2 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)v2;
}
