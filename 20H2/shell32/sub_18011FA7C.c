/*
 * XREFs of sub_18011FA7C @ 0x18011FA7C
 * Callers:
 *     sub_180120290 @ 0x180120290 (sub_180120290.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011EF84 @ 0x18011EF84 (sub_18011EF84.c)
 *     sub_18011F0FC @ 0x18011F0FC (sub_18011F0FC.c)
 *     sub_18011F280 @ 0x18011F280 (sub_18011F280.c)
 *     sub_18011F76C @ 0x18011F76C (sub_18011F76C.c)
 *     sub_18011F870 @ 0x18011F870 (sub_18011F870.c)
 *     sub_18011F974 @ 0x18011F974 (sub_18011F974.c)
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 *     sub_1801DCCA4 @ 0x1801DCCA4 (sub_1801DCCA4.c)
 *     sub_1801E1484 @ 0x1801E1484 (sub_1801E1484.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18011FA7C(__int64 a1)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  int v6; // r15d
  __int64 i; // rsi
  const ITEMIDLIST *ID; // rax
  HRESULT v9; // eax
  void *v10; // rcx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, __int64, PCWSTR *); // rdi
  int v13; // eax
  void *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  char v18; // bl
  void *v19; // rcx
  __int64 result; // rax
  HSTRING v21; // [rsp+30h] [rbp-98h] BYREF
  HSTRING v22; // [rsp+50h] [rbp-78h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-70h] BYREF
  PCWSTR sourceString; // [rsp+78h] [rbp-50h] BYREF
  HSTRING *v25; // [rsp+80h] [rbp-48h] BYREF
  void *ppvItem; // [rsp+88h] [rbp-40h] BYREF
  PWSTR ppszName; // [rsp+90h] [rbp-38h] BYREF
  __int64 v28; // [rsp+98h] [rbp-30h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  LODWORD(sourceString) = 0;
  ppszName = 0LL;
  sub_180058D2C((void **)&ppszName, 0LL);
  v2 = SHGetNameFromIDList(**(LPCITEMIDLIST **)a1, SIGDN_FILESYSPATH, &ppszName);
  try
  {
    if ( v2 < 0 )
    {
      v9 = sub_1801E1484(
             retaddr,
             3967LL,
             "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
             (unsigned int)v2);
LABEL_13:
      v13 = sub_1801E1484(
              v10,
              3979LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
              (unsigned int)v9);
LABEL_14:
      sub_1801E1484(
        v14,
        3982LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
        (unsigned int)v13);
    }
    else
    {
      sub_1801DCCA4(string, ppszName);
      v25 = string;
      sub_18011F0FC(v3, (__int64)&ppvItem, &v25);
      sub_18011F870(&v29, (__int64 **)&ppvItem);
      sub_18011FA44(&ppvItem);
      sub_18011F280(v4, &v28);
      v6 = 15;
      for ( i = 0LL; (unsigned int)i < **(_DWORD **)(a1 + 8); i = (unsigned int)(i + 1) )
      {
        ppvItem = 0LL;
        ID = ILFindLastID(*(LPCITEMIDLIST *)(**(_QWORD **)(a1 + 16) + 8 * i));
        v9 = SHCreateItemWithParent(**(LPCITEMIDLIST **)a1, 0LL, ID, &stru_1805F46A0, &ppvItem);
        v10 = retaddr;
        if ( v9 < 0 )
          goto LABEL_13;
        sourceString = 0LL;
        v11 = ppvItem;
        v12 = *(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppvItem + 40LL);
        sub_180058D2C((void **)&sourceString, 0LL);
        v13 = v12(v11, 2147581953LL, &sourceString);
        v14 = retaddr;
        if ( v13 < 0 )
          goto LABEL_14;
        sub_1801DCCA4(&v21, sourceString);
        v22 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v29 + 96LL))(v29, v21, &v22);
        sub_1801BBBF8(v15);
        string[0] = v22;
        sub_18011F76C(&v25, (__int64 **)string);
        sub_18011FA44(string);
        string[0] = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 48LL))(v28, string);
        sub_1801BBBF8(v16);
        v22 = string[0];
        v6 |= 0x70u;
        v17 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string[0] + 104LL))(string[0], v25);
        sub_1801BBBF8(v17);
        sub_18011FA44(&v22);
        sub_18011FA44(&v25);
        sub_18009EEF0((void **)&sourceString);
        v5 = ppvItem;
        if ( ppvItem )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      string[0] = (HSTRING)&v29;
      string[1] = (HSTRING)&v28;
      sub_18011EF84((__int64)v5, (__int64)&v25, string);
      v18 = sub_18011F974((__int64 **)&v25);
      sub_18011FA44(&v25);
      v19 = retaddr;
      if ( v18 )
      {
        sub_18011FA44(&v28);
        sub_18011FA44(&v29);
        sub_18009EEF0((void **)&ppszName);
        return 0LL;
      }
    }
    sub_1801E1484(
      v19,
      3990LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      2147549183LL);
    JUMPOUT(0x18011FDFALL);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801DFE50(
                           retaddr,
                           3993LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp");
  }
  return result;
}
