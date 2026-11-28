/*
 * XREFs of sub_180495C70 @ 0x180495C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804967C8 @ 0x1804967C8 (sub_1804967C8.c)
 */

__int64 __fastcall sub_180495C70(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 **),
        char a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = (**a1)(a1, &stru_180605F50, &v11);
  if ( v7 >= 0 )
  {
    v8 = *v11;
    if ( a2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))v8)(v11, &unk_180610198, &v14);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, &pv);
        if ( v7 >= 0 )
        {
          v7 = sub_1804967C8(pv, v9, &v12);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v11 + 120))(v11, v12);
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v12)(v12, &iid, a4);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      if ( (*(unsigned int (**)(void))(v8 + 136))() )
        v7 = -2147467259;
      else
        v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, _QWORD *))(*v11 + 112))(v11, a3, &iid, a4);
      if ( v7 < 0 )
        v7 = -2147319765;
    }
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  return (unsigned int)v7;
}
