/*
 * XREFs of sub_1801CEAE8 @ 0x1801CEAE8
 * Callers:
 *     sub_1801CCEB8 @ 0x1801CCEB8 (sub_1801CCEB8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C83B0 @ 0x1801C83B0 (sub_1801C83B0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801CEAE8(__int64 a1, __int64 a2, __int64 a3, const OLECHAR **a4, _QWORD *a5)
{
  int v8; // edi
  OLECHAR *v9; // rbx
  UINT v10; // eax
  OLECHAR *v11; // rbx
  UINT v12; // eax
  BSTR v13; // rax
  OLECHAR *v14; // rbx
  int v16; // [rsp+28h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF

  *a5 = 0LL;
  bstrString = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a3 + 64LL))(a3, &bstrString);
  if ( v8 >= 0 )
  {
    v9 = SysAllocString(L"\\");
    v10 = SysStringLen(v9);
    sub_1801C83B0((const void **)&bstrString, v9, v10);
    SysFreeString(v9);
    v11 = SysAllocString(*a4);
    v12 = SysStringLen(v11);
    sub_1801C83B0((const void **)&bstrString, v11, v12);
    SysFreeString(v11);
    v8 = (*(__int64 (__fastcall **)(__int64, BSTR, int *))(*(_QWORD *)a2 + 320LL))(a2, bstrString, &v16);
    if ( v8 >= 0 )
    {
      if ( v16 == 2 )
      {
        v8 = -2147024844;
      }
      else
      {
        v13 = SysAllocString(*a4);
        v14 = v13;
        if ( v13 )
        {
          if ( !v16 )
            v8 = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)a3 + 184LL))(a3, v13);
          if ( v8 >= 0 )
          {
            v18 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD))(*(_QWORD *)a3 + 160LL))(a3, v14, &v18);
            if ( v8 >= 0 )
            {
              v19 = 0LL;
              if ( v18 && ((**v18)(v18, &unk_180625A80, &v19), v19) )
              {
                *a5 = v19;
                v8 = 0;
              }
              else
              {
                v8 = -2147467262;
              }
            }
            sub_1800E2310((__int64 *)&v18);
          }
        }
        else
        {
          v8 = -2147024882;
        }
        SysFreeString(v14);
      }
    }
  }
  SysFreeString(bstrString);
  return (unsigned int)v8;
}
