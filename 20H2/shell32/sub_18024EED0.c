/*
 * XREFs of sub_18024EED0 @ 0x18024EED0
 * Callers:
 *     sub_18024E5AC @ 0x18024E5AC (sub_18024E5AC.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E94B4 @ 0x1801E94B4 (sub_1801E94B4.c)
 */

__int64 __fastcall sub_18024EED0(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char **a5,
        IUnknown **a6,
        IUnknown **a7)
{
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  IUnknown *ppunk; // [rsp+50h] [rbp-21h] BYREF
  IUnknown *v14; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *v15; // [rsp+60h] [rbp-11h] BYREF
  IUnknown *v16; // [rsp+68h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+7h] BYREF

  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, IUnknown **, IUnknown **))(*a2 + 24))(
         a2,
         2LL,
         1LL,
         &v15,
         &v16);
  if ( v9 >= 0 )
  {
    v10 = *a2;
    ppunk = 0LL;
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, IUnknown **))(v10 + 32))(a2, &punk) < 0 )
    {
      IUnknown_Set(&ppunk, v15);
      IUnknown_Set(&v14, v16);
    }
    else
    {
      v9 = SHGetIDListFromObject(punk, &ppidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, __int64, int, int, void *, IUnknown **))(*(_QWORD *)a1 + 40LL))(
               a1,
               1LL,
               &ppidl,
               1LL,
               2,
               1,
               &unk_180627A20,
               &ppunk);
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v9 >= 0 )
    {
      v9 = sub_1801E94B4(hInstance, v11, (__int64)ppunk, (int)v14, a5);
      if ( v9 >= 0 )
      {
        IUnknown_Set(a6, v15);
        IUnknown_Set(a7, v16);
      }
      sub_1800444F8((__int64 *)&ppunk);
      sub_1800DE7B0((__int64 *)&v14);
    }
    sub_1800444F8((__int64 *)&v15);
    sub_1800DE7B0((__int64 *)&v16);
  }
  return (unsigned int)v9;
}
