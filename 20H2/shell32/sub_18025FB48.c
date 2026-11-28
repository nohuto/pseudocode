/*
 * XREFs of sub_18025FB48 @ 0x18025FB48
 * Callers:
 *     sub_180264EB4 @ 0x180264EB4 (sub_180264EB4.c)
 * Callees:
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025FCA8 @ 0x18025FCA8 (sub_18025FCA8.c)
 */

__int64 __fastcall sub_18025FB48(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  HRESULT v11; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  LPVOID *v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]

  v11 = CoCreateInstance(&stru_180601F90, 0LL, 3u, &stru_1805FD380, &ppv);
  if ( v11 >= 0 )
  {
    v19 = 0;
    v16 = &off_1805B51A8;
    v17 = 1;
    v18 = a3;
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, __int64 (__fastcall ***)()))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a7 | 0xC0u,
            10LL,
            &v16);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, LPVOID **))(*(_QWORD *)ppv + 32LL))(ppv, &v15, &v14);
      if ( v11 >= 0 )
      {
        if ( v15 )
        {
          v11 = sub_18025FCA8(a2, a4, (_DWORD)v14, v15, a6);
        }
        else
        {
          ShellMessageBoxWrapW(hInstance, a2, 8966LL, 0LL, 16);
          v11 = 1;
        }
        sub_180076930(v14, v15);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
