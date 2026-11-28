/*
 * XREFs of sub_180086E40 @ 0x180086E40
 * Callers:
 *     sub_180086CA8 @ 0x180086CA8 (sub_180086CA8.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180086E40(__int64 a1)
{
  char v2; // si
  int v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  int v6; // eax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  ITEMIDLIST *v10; // rcx
  const ITEMIDLIST *v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h]
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  pidl = 0LL;
  v12 = 0LL;
  v2 = 1;
  v13 = 1;
  v3 = sub_1800A91C4(**(_QWORD **)a1, &v12);
  if ( v13 )
  {
    v4 = (ITEMIDLIST *)pidl;
    pidl = v12;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 < 0 )
  {
    sub_18006CA9C((int)retaddr, 33, (int)"Shell\\inc\\darkmodeutil.h", v3);
  }
  else
  {
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &stru_1805F4700, &ppv);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_18006CA9C((int)retaddr, 36, (int)"Shell\\inc\\darkmodeutil.h", v5);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64 *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &qword_1805F73C0,
             &v16);
      v7 = v6;
      if ( v6 < 0 )
      {
        v3 = -2147023728;
        if ( v6 != -2147023728 )
        {
          sub_18006CA9C((int)retaddr, 39, (int)"Shell\\inc\\darkmodeutil.h", v6);
          v3 = v7;
        }
      }
      else
      {
        v8 = v16 - 0x10693AEA21EC2020LL;
        if ( v16 == 0x10693AEA21EC2020LL )
          v8 = v17 + 0x62CFCFD4FFF7225ELL;
        if ( v8 )
        {
          v9 = v16 - 0x44D7A00A26EE0668LL;
          if ( v16 == 0x44D7A00A26EE0668LL )
            v9 = v17 + 0x7C79369B4F418E6DLL;
          if ( v9 )
            v2 = 0;
        }
        **(_BYTE **)(a1 + 8) = v2;
        v3 = 0;
      }
    }
    sub_1800870B8(&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v3;
}
