/*
 * XREFs of sub_1803F8760 @ 0x1803F8760
 * Callers:
 *     sub_1803F76E0 @ 0x1803F76E0 (sub_1803F76E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F95FC @ 0x1803F95FC (sub_1803F95FC.c)
 *     sub_1803F9780 @ 0x1803F9780 (sub_1803F9780.c)
 *     sub_1803F9AA4 @ 0x1803F9AA4 (sub_1803F9AA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F8760(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        _QWORD *a8)
{
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // r14d
  void *v12; // rsi
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, void **); // rbx
  __int64 v15; // rcx
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-10h] BYREF

  *a8 = 0LL;
  *a7 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v19);
  if ( v9 >= 0 )
  {
    if ( v19 )
    {
      v20 = 0LL;
      if ( is_mul_ok(v19, 8uLL) )
      {
        v9 = sub_1800A6F0C(v19, 1, 8LL * v19, &v20);
        if ( v9 >= 0 )
        {
          v10 = 0;
          v11 = 0;
          v12 = v20;
          v13 = v19;
          if ( v19 )
          {
            while ( v9 >= 0 )
            {
              v20 = 0LL;
              v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)a2 + 32LL);
              sub_18001D3AC((__int64 *)&v20);
              v9 = v14(a2, v11, &v20);
              if ( v9 >= 0 )
              {
                bstrString = 0LL;
                v9 = (*(__int64 (__fastcall **)(void *, BSTR *))(*(_QWORD *)v20 + 24LL))(v20, &bstrString);
                if ( v9 >= 0 )
                {
                  if ( (unsigned __int8)sub_1803F95FC(v15, bstrString) )
                  {
                    v9 = sub_1803F9780(
                           (unsigned int)v12 + 8 * v10,
                           a3,
                           a4,
                           a5,
                           (__int64)bstrString,
                           (__int64)v12 + 8 * v10);
                    if ( v9 >= 0 )
                      ++v10;
                  }
                }
                SysFreeString(bstrString);
              }
              sub_18001D3AC((__int64 *)&v20);
              ++v11;
              v13 = v19;
              if ( v11 >= v19 )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            if ( v9 >= 0 )
            {
              *a7 = v10;
              *a8 = v12;
              return (unsigned int)v9;
            }
          }
          sub_1803F9AA4(v13);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
