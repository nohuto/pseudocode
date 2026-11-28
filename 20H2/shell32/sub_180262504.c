/*
 * XREFs of sub_180262504 @ 0x180262504
 * Callers:
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FC04 @ 0x18024FC04 (sub_18024FC04.c)
 *     sub_18024FD34 @ 0x18024FD34 (sub_18024FD34.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 *     sub_18025C88C @ 0x18025C88C (sub_18025C88C.c)
 *     sub_1803B00A0 @ 0x1803B00A0 (sub_1803B00A0.c)
 *     sub_180518184 @ 0x180518184 (sub_180518184.c)
 */

__int64 __fastcall sub_180262504(__int64 a1, void **ppv)
{
  __int64 v4; // rdx
  int StringW; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  _OWORD *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+28h] [rbp-D8h]
  int v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v18; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v19; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v23[264]; // [rsp+110h] [rbp+10h] BYREF

  *ppv = 0LL;
  StringW = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &v20);
  if ( StringW >= 0 )
  {
    sub_1803B00A0(v23, v4, v20);
    StringW = (*(__int64 (__fastcall **)(__int64, LPVOID *, int *))(*(_QWORD *)a1 + 40LL))(a1, &v19, &v21);
    if ( StringW >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *((_WORD *)v19 + v6) );
      v7 = (unsigned int)(v6 + 13);
      StringW = sub_1800A6EE0((__int64)v19, 1u, v7, &v18);
      if ( StringW >= 0 )
      {
        v14 = v21;
        StringW = sub_180056860((char *)v18, (unsigned int)v7, (const char *)L"%s,-%u", v19);
        if ( StringW >= 0 )
        {
          StringW = LoadStringW(hInstance, 0x1504u, Buffer, 80);
          if ( StringW >= 0 )
          {
            StringW = sub_1800A6EE0(v8, 1u, 0x104uLL, &pv);
            if ( StringW >= 0 )
            {
              StringW = sub_180056860((char *)pv, 260LL, (const char *)Buffer, v23);
              if ( StringW >= 0 )
              {
                StringW = sub_18024FC04(v23, (const WCHAR *)v18, (const WCHAR *)pv, (char ***)v16);
                if ( StringW >= 0 )
                {
                  v9 = *(_OWORD **)v16;
                  *(_QWORD *)(*(_QWORD *)v16 + 32LL) = &sub_180264D40;
                  *v9 = xmmword_1806011A0;
                  if ( (int)sub_180518184(a1, v16) < 0 )
                    v12 = sub_18024FD34(a1, (__int64)v9, v10, v11, v14, (__int64)ppv);
                  else
                    v12 = sub_18025C88C(a1, (__int64)v9, v10, v11, v16[0], v15, ppv);
                  StringW = v12;
                  sub_180250104((__int64)v9);
                }
              }
              CoTaskMemFree(pv);
            }
          }
        }
        CoTaskMemFree(v18);
      }
      CoTaskMemFree(v19);
    }
    CoTaskMemFree(v20);
  }
  return (unsigned int)StringW;
}
