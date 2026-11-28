/*
 * XREFs of sub_18025CD28 @ 0x18025CD28
 * Callers:
 *     SHELL32_876 @ 0x180267470 (SHELL32_876.c)
 * Callees:
 *     sub_180020288 @ 0x180020288 (sub_180020288.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_18024FD34 @ 0x18024FD34 (sub_18024FD34.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 *     sub_18025C660 @ 0x18025C660 (sub_18025C660.c)
 *     sub_18025C974 @ 0x18025C974 (sub_18025C974.c)
 *     sub_180260CF8 @ 0x180260CF8 (sub_180260CF8.c)
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 *     sub_18026320C @ 0x18026320C (sub_18026320C.c)
 */

__int64 __fastcall sub_18025CD28(IUnknown *punkSite, _QWORD *a2)
{
  BOOL v4; // r14d
  __int64 v5; // r9
  LPWSTR v6; // r8
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  int v11; // eax
  int v13; // [rsp+20h] [rbp-40h]
  _QWORD *v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( (int)sub_180260CF8(punkSite) >= 0 && (int)sub_1801EAE10(v18, (__int64)&v20) >= 0 && v20 )
  {
    v4 = 0;
    ppwsz = 0LL;
    v17 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, 0LL, &v17) >= 0 )
    {
      sub_18026320C(v17, &ppwsz);
      if ( v20 == 1
        && (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v17 + 24LL))(
             v17,
             0LL,
             &unk_18064EFC0,
             &unk_18062CD68,
             &v19) >= 0 )
      {
        v4 = sub_180020288(0, v19);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    v6 = ppwsz;
    if ( !ppwsz )
    {
      SHStrDupW(L"imageres.dll,-15", &ppwsz);
      v6 = ppwsz;
    }
    if ( v20 == 1 )
    {
      v7 = sub_18026227C(punkSite, (__int64)&v19, 0LL);
      if ( v7 >= 0 )
      {
        if ( v4 )
        {
          v14 = a2;
          v10 = v19;
          v11 = sub_18025C974((__int64)punkSite, v19, v17, (__int64)&stru_1805FFA68, v14);
        }
        else
        {
          v15 = (__int64)a2;
          v10 = v19;
          v11 = sub_18024FD34(0LL, v19, v8, v9, v13, v15);
        }
        v7 = v11;
        sub_180250104(v10);
      }
    }
    else
    {
      v7 = sub_18025C660(punkSite, v18, (__int64)v6, v5, a2);
    }
    CoTaskMemFree(ppwsz);
    sub_180071A98(&v17);
  }
  else
  {
    v7 = -2147467259;
  }
  sub_1800DE7B0(&v18);
  return (unsigned int)v7;
}
