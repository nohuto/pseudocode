/*
 * XREFs of sub_18049FAE4 @ 0x18049FAE4
 * Callers:
 *     sub_1803DDB60 @ 0x1803DDB60 (sub_1803DDB60.c)
 *     sub_18049D230 @ 0x18049D230 (sub_18049D230.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1494 @ 0x1801F1494 (sub_1801F1494.c)
 *     sub_18049B910 @ 0x18049B910 (sub_18049B910.c)
 *     sub_18049C014 @ 0x18049C014 (sub_18049C014.c)
 *     sub_18049C29C @ 0x18049C29C (sub_18049C29C.c)
 *     sub_18049C7DC @ 0x18049C7DC (sub_18049C7DC.c)
 *     sub_18049F5F8 @ 0x18049F5F8 (sub_18049F5F8.c)
 *     sub_180576478 @ 0x180576478 (sub_180576478.c)
 */

__int64 __fastcall sub_18049FAE4(IUnknown *punk, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // esi
  __int64 v13; // rdi
  void *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+40h] [rbp-81h] BYREF
  __int128 v21; // [rsp+48h] [rbp-79h] BYREF
  int v22; // [rsp+58h] [rbp-69h]
  __int64 v23[9]; // [rsp+60h] [rbp-61h] BYREF
  IUnknown *v24; // [rsp+A8h] [rbp-19h] BYREF
  HWND phwnd; // [rsp+B0h] [rbp-11h] BYREF
  void *ppv; // [rsp+B8h] [rbp-9h] BYREF
  IUnknown *punka; // [rsp+C0h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+Fh] BYREF

  v20 = 68157440;
  sub_1801F1494(&v20);
  v9 = v20;
  if ( a5 )
  {
    v9 = v20 | 0x400;
    v20 |= 0x400u;
  }
  if ( !a3 )
    v20 = v9 | 1;
  sub_1800C09A0(punk, &phwnd);
  ppvOut = 0LL;
  v22 = 4;
  v21 = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_1806469A8, &stru_1806469A8, &ppvOut) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
    ppv = 0LL;
    v22 = v10;
    sub_18001D3AC((__int64 *)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &iid, &ppv) >= 0 )
    {
      v11 = 0;
      punka = 0LL;
      sub_18001D3AC((__int64 *)&punka);
      if ( IUnknown_QueryService((IUnknown *)ppv, &stru_180646998, &stru_180646998, (void **)&punka) >= 0 )
        v11 = sub_180576478(punka);
      sub_18049F5F8((IUnknown *)ppv, v11, (LARGE_INTEGER *)&v21);
      sub_18049F5F8((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v21 + 1);
      sub_18001D3AC((__int64 *)&punka);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  v29 = 0LL;
  v24 = punk;
  LODWORD(ppv) = 2;
  sub_18001DEC0(&v29);
  v12 = sub_180028A98(&v29, (__int64)&iid, &v24, (unsigned int *)&ppv);
  if ( v12 >= 0 )
  {
    punka = 0LL;
    LODWORD(ppv) = 2;
    v24 = (IUnknown *)a2;
    sub_18001DEC0((__int64 *)&punka);
    v12 = sub_180028A98((__int64 *)&punka, (__int64)&stru_1805F46A0, &v24, (unsigned int *)&ppv);
    if ( v12 >= 0 )
    {
      sub_18049B910((__int64 *)&v24);
      v13 = (__int64)v24;
      if ( v24 )
        v12 = sub_180064BA0((__int64)&v24[1], a3, 0xFFFFFFFFFFFFFFFFuLL);
      else
        v12 = -2147024882;
      if ( v12 >= 0 )
      {
        sub_18049B910((__int64 *)&ppv);
        v14 = ppv;
        if ( ppv )
          v12 = sub_180064BA0((__int64)ppv + 8, a4, 0xFFFFFFFFFFFFFFFFuLL);
        else
          v12 = -2147024882;
        if ( v12 >= 0 )
        {
          v15 = sub_18049C29C((__int64)v23, &v29, &punka, &phwnd, &v24, &ppv, &v20, (__int64)&v21);
          v12 = sub_18049C014(v17, v16, v18, v15);
          sub_18049C7DC(v23);
        }
        if ( v14 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    sub_18001DEC0((__int64 *)&punka);
  }
  sub_18001DEC0(&v29);
  sub_18001D3AC((__int64 *)&ppvOut);
  return (unsigned int)v12;
}
