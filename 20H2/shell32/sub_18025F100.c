/*
 * XREFs of sub_18025F100 @ 0x18025F100
 * Callers:
 *     sub_18012FA90 @ 0x18012FA90 (sub_18012FA90.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_18025B388 @ 0x18025B388 (sub_18025B388.c)
 *     sub_18025B40C @ 0x18025B40C (sub_18025B40C.c)
 *     sub_18025B564 @ 0x18025B564 (sub_18025B564.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_17 @ 0x18025B910 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_17.c)
 *     sub_18025E92C @ 0x18025E92C (sub_18025E92C.c)
 *     sub_1802613FC @ 0x1802613FC (sub_1802613FC.c)
 *     sub_1802614AC @ 0x1802614AC (sub_1802614AC.c)
 *     sub_180263960 @ 0x180263960 (sub_180263960.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18025F100(__int64 a1)
{
  int v2; // ebx
  IUnknown *v3; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, LPVOID *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, void *, LPVOID *); // rdi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // r9
  int v14; // eax
  void *v15; // rcx
  IUnknown *v16; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  int v18; // eax
  void *v19; // rcx
  void *v20; // rcx
  char v22[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v23; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  char v25; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v29; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v31; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v32; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v33[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v34[40]; // [rsp+110h] [rbp+10h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  sub_18025B564((__int64)v34, (__int64)"OpenOnlineVerbInvoke");
  v34[0] = off_1805B51E0;
  sub_1802613FC(v34);
  punk = 0LL;
  sub_18001DEC0((__int64 *)&punk);
  v2 = sub_180263960(*(_QWORD *)(a1 - 8), &punk);
  if ( v2 >= 0 )
  {
    v30 = 0LL;
    v3 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    sub_18001D3AC(&v30);
    v5 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))QueryInterface)(v3, &stru_1805F4700, &v30);
    v2 = v5;
    if ( v5 < 0 )
    {
      sub_18006CA9C((int)retaddr, 6389, (int)"shell\\shell32\\uitasks.cpp", v5);
LABEL_33:
      sub_18001D3AC(&v30);
      goto LABEL_34;
    }
    v32 = 0LL;
    v6 = v30;
    v7 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v30 + 136LL);
    sub_180058D2C(&v32, 0LL);
    v8 = v7(v6, &xmmword_1805F3A90, &v32);
    v2 = v8;
    if ( v8 < 0 )
    {
      sub_18006CA9C((int)retaddr, 6393, (int)"shell\\shell32\\uitasks.cpp", v8);
LABEL_31:
      if ( v32 )
        CoTaskMemFree(v32);
      goto LABEL_33;
    }
    pv = v32;
    sub_18025B388((__int64)v34, (__int64 *)&pv);
    v31 = 0LL;
    v9 = v30;
    v10 = *(__int64 (__fastcall **)(__int64, void *, LPVOID *))(*(_QWORD *)v30 + 136LL);
    sub_180058D2C(&v31, 0LL);
    v2 = v10(v9, &unk_18064F788, &v31);
    if ( v2 < 0 )
    {
      v22[0] = sub_18025E92C((__int64)punk);
      sub_18025B40C((__int64)v34, v22);
      v11 = v2;
      v12 = 6405;
LABEL_12:
      sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\uitasks.cpp", v11);
      goto LABEL_29;
    }
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)v31;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      v2 = sub_1801BB418((int)retaddr, 6413, (int)"shell\\shell32\\uitasks.cpp", v13);
      goto LABEL_29;
    }
    v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))punk->lpVtbl[2].QueryInterface)(
            punk,
            536936448LL,
            v33);
    v2 = v14;
    if ( v14 < 0 )
    {
      v11 = v14;
      v12 = 6417;
      goto LABEL_12;
    }
    if ( (v33[0] & 0x20010000) == 0 )
    {
      v29 = 0LL;
      v23 = &v29;
      ppidl = 0LL;
      v25 = 1;
      v2 = SHGetIDListFromObject(punk, &ppidl);
      if ( v25 )
      {
        v15 = *v23;
        *v23 = ppidl;
        if ( v15 )
          CoTaskMemFree(v15);
      }
      if ( v2 < 0 )
      {
        sub_18006CA9C((int)retaddr, 6421, (int)"shell\\shell32\\uitasks.cpp", v2);
LABEL_22:
        v19 = v29;
        v29 = 0LL;
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_29;
      }
      pv = 0LL;
      v16 = punk;
      Release = punk->lpVtbl[1].Release;
      sub_180058D2C(&pv, 0LL);
      v18 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))Release)(v16, 2147647488LL, &pv);
      v2 = v18;
      if ( v18 < 0 )
      {
        sub_18006CA9C((int)retaddr, 6424, (int)"shell\\shell32\\uitasks.cpp", v18);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_22;
      }
      STORAGE_AddItemToRecentDocs(v29, pv, 0LL, 0LL, 1, 2, 0, 1);
      if ( pv )
        CoTaskMemFree(pv);
      v20 = v29;
      v29 = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
    }
    sub_1802614AC(v34);
    v2 = 0;
LABEL_29:
    if ( v31 )
      CoTaskMemFree(v31);
    goto LABEL_31;
  }
LABEL_34:
  sub_18001DEC0((__int64 *)&punk);
  std::stringbuf::~stringbuf(v34);
  return (unsigned int)v2;
}
