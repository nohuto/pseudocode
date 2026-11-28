/*
 * XREFs of sub_180496350 @ 0x180496350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180496994 @ 0x180496994 (sub_180496994.c)
 */

__int64 __fastcall sub_180496350(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 **),
        char a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = (**a1)(a1, &stru_1805F5510, &v12);
  if ( v7 >= 0 )
  {
    v8 = *v12;
    if ( a2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))v8)(v12, &unk_180610198, &v11);
      if ( v7 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, &pv);
      if ( v7 >= 0 )
      {
        v7 = sub_180496994(pv, v9, &v13);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v12 + 40))(v12, v13);
          if ( v7 >= 0 )
            v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v13)(v13, &iid, a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v8 + 32))(
             v12,
             a3,
             &stru_180605F50,
             &v11);
      if ( v7 < 0 )
      {
        if ( v7 == -2147024809 )
          v7 = -2147319765;
        goto LABEL_15;
      }
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &iid, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_15;
  }
  return (unsigned int)v7;
}
