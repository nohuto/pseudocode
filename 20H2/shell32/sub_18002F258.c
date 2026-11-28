/*
 * XREFs of sub_18002F258 @ 0x18002F258
 * Callers:
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18002D0A8 @ 0x18002D0A8 (sub_18002D0A8.c)
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     sub_18002F3E4 @ 0x18002F3E4 (sub_18002F3E4.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18002F258(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  DWORD v6; // edx
  int v7; // eax
  int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rbx
  void (__fastcall *v11)(void *, __int64, LPVOID *); // rdi
  __int64 v12; // r8
  HRESULT v13; // eax
  __int64 v15; // rdx
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, __int64, __int64 *); // rdi
  int v18; // eax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  LPOLESTR lpsz; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 104) )
    v6 = -1;
  else
    v6 = *(_DWORD *)(a1 + 88);
  v7 = sub_18002D0A8((HANDLE *)a1, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C(retaddr, 912LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v7);
    return (unsigned int)v8;
  }
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v9 = SHGetItemFromObject(a2, &stru_1805F46A0, &ppv);
  v8 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v10 = ppv;
    v11 = *(void (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL);
    sub_180058D2C(&pv, 0LL);
    v11(v10, 2147844096LL, &pv);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( (int)sub_18002EC44((__int64)ppv, &rclsid, v12) >= 0 )
    {
      lpsz = 0LL;
      sub_180058D2C(&lpsz, 0LL);
      v13 = StringFromCLSID(&rclsid, &lpsz);
      v8 = v13;
      if ( v13 < 0 )
      {
        v15 = 929LL;
      }
      else
      {
        v13 = sub_18002F98C(&v22, L"::%s", lpsz);
        v8 = v13;
        if ( v13 >= 0 )
        {
          if ( lpsz )
            CoTaskMemFree(lpsz);
          goto LABEL_10;
        }
        v15 = 930LL;
      }
      sub_18006CA9C(retaddr, v15, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v13);
      if ( lpsz )
        CoTaskMemFree(lpsz);
      goto LABEL_12;
    }
    v16 = ppv;
    v17 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 40LL);
    sub_1800B14A0(&v22);
    v23 = -1LL;
    v24 = -1LL;
    v18 = v17(v16, 2147647488LL, &v22);
    v8 = v18;
    if ( v18 < 0 )
    {
      sub_18006CA9C(retaddr, 934LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v18);
LABEL_12:
      sub_1800B14A0(&v22);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_14;
    }
LABEL_10:
    v8 = sub_18002F3E4(a1, pv, v22, a3);
    if ( v8 >= 0 )
      v8 = 0;
    goto LABEL_12;
  }
  sub_18006CA9C(retaddr, 915LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v9);
LABEL_14:
  sub_18001DEC0((__int64 *)&ppv);
  return (unsigned int)v8;
}
