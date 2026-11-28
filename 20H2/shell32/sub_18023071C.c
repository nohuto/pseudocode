/*
 * XREFs of sub_18023071C @ 0x18023071C
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu_0 @ 0x18022EFB8 (SHELL32_CreateFileFolderContextMenu_0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800631F4 @ 0x1800631F4 (sub_1800631F4.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007CA18 @ 0x18007CA18 (sub_18007CA18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C7F70 @ 0x1801C7F70 (sub_1801C7F70.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     AssocElemCreateForKey @ 0x18022AF60 (AssocElemCreateForKey.c)
 *     sub_180230060 @ 0x180230060 (sub_180230060.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18023071C(LPCITEMIDLIST pidl, __int64 a2, _QWORD *a3)
{
  bool v5; // bl
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  HRESULT v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // edx
  bool v16; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult[2]; // [rsp+50h] [rbp-30h] BYREF
  char v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  v22 = 0LL;
  phkResult[0] = (HKEY)&v22;
  phkResult[1] = 0LL;
  v21 = 1;
  v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult[1]) == 0;
  if ( v21 )
    sub_18006321C((HKEY *)phkResult[0], phkResult[1]);
  if ( !v5 )
    goto LABEL_29;
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  *(_OWORD *)phkResult = xmmword_1805F6C18;
  v6 = AssocCreate((CLSID *)phkResult, &stru_1805F66B8, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    sub_18001DEC0(&v19);
    v8 = AssocElemCreateForKey(&xmmword_1805F5290, v22, (__int64)&xmmword_1805F52E0, &v19);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 139;
LABEL_10:
      sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\defcm.cpp", v8);
LABEL_26:
      sub_1801C7F70(&v19);
      goto LABEL_27;
    }
    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v19);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 140;
      goto LABEL_10;
    }
    v18 = 0LL;
    sub_18001DEC0((__int64 *)&v18);
    v10 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &v18);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 143;
LABEL_24:
      sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\defcm.cpp", v10);
      goto LABEL_25;
    }
    v12 = sub_180230060((__int64)v18, &v16);
    if ( v12 >= 0 )
    {
      if ( v16 )
      {
        phkResult[0] = 0LL;
        sub_18001DEC0((__int64 *)phkResult);
        v13 = sub_18007CA18(
                &xmmword_1805F5438,
                (__int64)L"AllSyncRootObjects",
                0,
                (__int64)&xmmword_1805F52E0,
                phkResult);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(void *, HKEY))(*(_QWORD *)ppv + 96LL))(ppv, phkResult[0]);
          v7 = v13;
          if ( v13 >= 0 )
          {
            sub_1801C7F70((__int64 *)phkResult);
            goto LABEL_22;
          }
          v14 = 150;
        }
        else
        {
          v14 = 148;
        }
        sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\defcm.cpp", v13);
        sub_1801C7F70((__int64 *)phkResult);
LABEL_25:
        sub_1801C7F70((__int64 *)&v18);
        goto LABEL_26;
      }
    }
    else
    {
      sub_1801E13B8((int)retaddr, 145, (int)"shell\\shell32\\defcm.cpp", v12);
    }
LABEL_22:
    v10 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &iid, a3);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 152;
      goto LABEL_24;
    }
    sub_1801C7F70((__int64 *)&v18);
    sub_1801C7F70(&v19);
    sub_1801C7F70((__int64 *)&ppv);
LABEL_29:
    v7 = 0;
    goto LABEL_30;
  }
  sub_18006CA9C((int)retaddr, 136, (int)"shell\\shell32\\defcm.cpp", v6);
LABEL_27:
  sub_1801C7F70((__int64 *)&ppv);
LABEL_30:
  sub_1800631F4((HKEY *)&v22);
  return v7;
}
