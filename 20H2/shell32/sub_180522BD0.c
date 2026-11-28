/*
 * XREFs of sub_180522BD0 @ 0x180522BD0
 * Callers:
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801BFE60 (SHELL32_814.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_1802CE9CC @ 0x1802CE9CC (sub_1802CE9CC.c)
 */

__int64 __fastcall sub_180522BD0(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        void *a3,
        __int64 *a4)
{
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall **v10)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  LPVOID v14; // [rsp+70h] [rbp-49h] BYREF
  __int64 v15; // [rsp+78h] [rbp-41h] BYREF
  __int64 v16; // [rsp+80h] [rbp-39h] BYREF
  __int64 v17; // [rsp+88h] [rbp-31h] BYREF
  PWSTR ppszOut; // [rsp+90h] [rbp-29h] BYREF
  int v19; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v21[24]; // [rsp+B8h] [rbp-1h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v8 = sub_1801BFF00(a1, 0LL, &v19, (__int64)&propvar);
  if ( v8 >= 0 )
  {
    v8 = 1;
    if ( (unsigned int)(v19 - 12) <= 1 )
    {
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        if ( StrPBrkW(ppszOut, L"\\/_") )
        {
          v8 = sub_1802CE9CC(a1, (__int64)v21, 0LL, 0LL, &pv, &v14, &v15, &v16, &v17);
          if ( v8 >= 0 )
          {
            v8 = SHELL32_814(
                   (__int64)v21,
                   9u,
                   (__int64)&propvar,
                   (__int64)pv,
                   (__int64)v14,
                   v15,
                   v16,
                   v17,
                   a2,
                   (__int64)&stru_1805FABD0,
                   (__int64)&v12);
            CoTaskMemFree(pv);
            CoTaskMemFree(v14);
            sub_1800444F8(&v15);
            sub_1800444F8(&v16);
            sub_1800444F8(&v17);
          }
        }
        CoTaskMemFree(ppszOut);
      }
    }
    PropVariantClear(&propvar);
    if ( v8 >= 0 )
    {
      v9 = v12;
      if ( v12 )
      {
        v10 = *v12;
      }
      else
      {
        v10 = *a1;
        v9 = a1;
      }
      v8 = (*v10)(v9, a3, a4);
    }
  }
  sub_180071A98((__int64 *)&v12);
  return (unsigned int)v8;
}
