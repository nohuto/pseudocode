/*
 * XREFs of sub_18021B3D8 @ 0x18021B3D8
 * Callers:
 *     sub_1801F4FD0 @ 0x1801F4FD0 (sub_1801F4FD0.c)
 *     sub_18024CCC0 @ 0x18024CCC0 (sub_18024CCC0.c)
 *     sub_18024CE80 @ 0x18024CE80 (sub_18024CE80.c)
 *     sub_18024E5AC @ 0x18024E5AC (sub_18024E5AC.c)
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180205F98 @ 0x180205F98 (sub_180205F98.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 */

__int64 __fastcall sub_18021B3D8(char *Src, int a2, __int64 a3, const WCHAR *a4, WCHAR *a5, WCHAR *a6, ITEMIDLIST **a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v19[22]; // [rsp+50h] [rbp-B0h] BYREF

  *a7 = 0LL;
  memset(v19, 0, sizeof(v19));
  LODWORD(v19[4]) = a2;
  v12 = SHStrDupW(a4, &v19[1]);
  if ( v12 >= 0 )
  {
    HIDWORD(v19[5]) = -1;
    LODWORD(v19[6]) = -1;
    if ( a5 )
    {
      v13 = *(_QWORD *)a5;
      v19[16] = a5;
      (*(void (__fastcall **)(WCHAR *))(v13 + 8))(a5);
    }
    if ( a6 )
    {
      v14 = *(_QWORD *)a6;
      v19[17] = a6;
      (*(void (__fastcall **)(WCHAR *))(v14 + 8))(a6);
    }
    *(_OWORD *)&v19[2] = xmmword_180610760;
    v12 = sub_180205F98(v11, v10, &v19[15]);
    if ( v12 >= 0 )
    {
      v12 = CoCreateInstance(&stru_180650008, 0LL, 1u, &stru_180627590, &ppv);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(LPVOID, LPWSTR *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v19,
                &stru_180604220,
                &v18);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  v18,
                  0LL,
                  &pv);
          if ( v12 >= 0 )
          {
            v12 = sub_18020F3F0(Src, (char *)pv, a7);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v19[15] + 16LL))(v19[15]);
    }
    CoTaskMemFree(v19[1]);
    sub_1800444F8((__int64 *)&v19[16]);
    sub_1800DE7B0((__int64 *)&v19[17]);
  }
  return (unsigned int)v12;
}
