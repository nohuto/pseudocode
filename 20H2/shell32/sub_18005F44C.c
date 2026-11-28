/*
 * XREFs of sub_18005F44C @ 0x18005F44C
 * Callers:
 *     sub_180061678 @ 0x180061678 (sub_180061678.c)
 * Callees:
 *     sub_180018700 @ 0x180018700 (sub_180018700.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800621BC @ 0x1800621BC (sub_1800621BC.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DBAC @ 0x18011DBAC (sub_18011DBAC.c)
 *     sub_180129928 @ 0x180129928 (sub_180129928.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804625D8 @ 0x1804625D8 (sub_1804625D8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18005F44C(__int64 a1)
{
  int v2; // eax
  int ContextMenuVerbs; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, HKEY *); // rdi
  __int64 (__fastcall *v10)(_QWORD, void *, HKEY *); // rbx
  int v11; // eax
  HKEY v12; // rbx
  __int64 (__fastcall *v13)(HKEY, LPVOID *); // r14
  void *v14; // rsi
  HKEY v15; // rcx
  int v16; // eax
  HKEY v17; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  void **v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rdx
  void **v24; // rbx
  __int64 v25; // rdx
  DWORD LastError; // edi
  __int64 v27; // r9
  __int64 v28; // rdx
  HKEY v29; // rcx
  HKEY v30; // [rsp+38h] [rbp-48h] BYREF
  char v31; // [rsp+40h] [rbp-40h]
  HKEY hKey; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v35; // [rsp+60h] [rbp-20h] BYREF
  __int64 v36; // [rsp+68h] [rbp-18h] BYREF
  __int64 v37; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v34 = 0LL;
  v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 8))(
         *(_QWORD *)(a1 + 8),
         &stru_1805F55A0,
         &v34);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v22 = 189LL;
    goto LABEL_54;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 24LL))(v34, &v36);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v22 = 192LL;
    goto LABEL_54;
  }
  LOBYTE(v4) = 1;
  sub_180129928(&unk_1806D8DA8, v4);
  v5 = v36 - 0x4EDA4E5662896085LL;
  if ( v36 == 0x4EDA4E5662896085LL )
    v5 = v37 + 0x80950BA5D1BD87FLL;
  if ( !v5 )
  {
    v2 = sub_1804625D8(a1, 0LL, v37);
    ContextMenuVerbs = v2;
    if ( v2 >= 0 )
    {
LABEL_30:
      ContextMenuVerbs = 0;
      goto LABEL_31;
    }
    v22 = 197LL;
LABEL_54:
    sub_18006CA9C(
      retaddr,
      v22,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (unsigned int)v2);
    goto LABEL_31;
  }
  pv = 0LL;
  v6 = v36 - 0x41914AF5A6C4BAADLL;
  if ( v36 == 0x41914AF5A6C4BAADLL )
    v6 = v37 + 0x73EBC56A373D7A7ALL;
  if ( !v6 )
    goto LABEL_15;
  v7 = v36 - 0x48B8159C039A5DEALL;
  if ( v36 == 0x48B8159C039A5DEALL )
    v7 = v37 + 0x1D0287C5BEA92C63LL;
  if ( !v7 )
    goto LABEL_15;
  v8 = v36 - 0x46CC7C419016D0DDLL;
  if ( v36 == 0x46CC7C419016D0DDLL )
    v8 = v37 - 0x6A18CBF722BF64A6LL;
  if ( !v8 )
  {
LABEL_15:
    hKey = 0LL;
    v9 = *(__int64 (__fastcall ****)(_QWORD, void *, HKEY *))(a1 + 8);
    v10 = **v9;
    sub_18001D3AC((__int64 *)&hKey);
    v11 = v10(v9, &unk_1805F52B0, &hKey);
    ContextMenuVerbs = v11;
    if ( v11 < 0 )
    {
      v25 = 207LL;
    }
    else
    {
      v12 = hKey;
      v13 = *(__int64 (__fastcall **)(HKEY, LPVOID *))(*(_QWORD *)hKey + 40LL);
      v14 = pv;
      if ( pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(v14);
        SetLastError(LastError);
      }
      pv = 0LL;
      v11 = v13(v12, &pv);
      ContextMenuVerbs = v11;
      if ( v11 >= 0 )
      {
        sub_18001D3AC((__int64 *)&hKey);
        goto LABEL_20;
      }
      v25 = 208LL;
    }
    sub_18006CA9C(
      retaddr,
      v25,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (unsigned int)v11);
    sub_18001D3AC((__int64 *)&hKey);
    goto LABEL_71;
  }
  v19 = v36 - 0x404C69260633B720LL;
  if ( v36 == 0x404C69260633B720LL )
    v19 = v37 - 0x4317501A3B92B3B6LL;
  if ( !v19 )
  {
    v21 = (void **)sub_18011DBAC(&hKey, L"*", -1LL);
    if ( &pv != v21 )
    {
      sub_180058D2C(&pv, *v21);
      *v21 = 0LL;
    }
    if ( hKey )
      CoTaskMemFree(hKey);
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      sub_18006CA9C(
        retaddr,
        213LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        2147942414LL);
      goto LABEL_71;
    }
    goto LABEL_21;
  }
  v20 = v36 - 0x494AEA59C461837FLL;
  if ( v36 == 0x494AEA59C461837FLL )
    v20 = v37 - 0x5E18370E04CDC6B7LL;
  if ( v20 )
    goto LABEL_28;
  hKey = 0LL;
  v30 = 0LL;
  v31 = 1;
  ContextMenuVerbs = sub_18003F938(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8), v5, (__int64)&v30);
  if ( v31 )
    sub_18006321C(&hKey, v30);
  if ( ContextMenuVerbs < 0 )
  {
    v23 = 218LL;
    goto LABEL_62;
  }
  if ( sub_180018700(hKey) )
  {
    v24 = (void **)sub_18011DBAC(&v35, L"Directory\\Background", -1LL);
    if ( &pv != v24 )
    {
      sub_180058D2C(&pv, *v24);
      *v24 = 0LL;
    }
    if ( v35 )
      CoTaskMemFree(v35);
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      v23 = 222LL;
LABEL_62:
      sub_18006CA9C(
        retaddr,
        v23,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (unsigned int)ContextMenuVerbs);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_71;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
LABEL_20:
  if ( !pv )
  {
LABEL_28:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_30;
  }
LABEL_21:
  hKey = 0LL;
  v30 = 0LL;
  v31 = 1;
  ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(pv, &v35, &v30);
  if ( v31 )
  {
    v15 = hKey;
    hKey = v30;
    if ( v15 )
      sub_1800687A0(v15);
  }
  if ( ContextMenuVerbs < 0 )
  {
    v27 = (unsigned int)ContextMenuVerbs;
    v28 = 231LL;
  }
  else
  {
    v16 = sub_1800621BC(a1, (unsigned int)&v36, (_DWORD)v35, (_DWORD)hKey, 0);
    ContextMenuVerbs = v16;
    if ( v16 >= 0 )
    {
      v17 = hKey;
      hKey = 0LL;
      if ( v17 )
        sub_1800687A0(v17);
      goto LABEL_28;
    }
    v27 = (unsigned int)v16;
    v28 = 233LL;
  }
  sub_18006CA9C(
    retaddr,
    v28,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    v27);
  v29 = hKey;
  hKey = 0LL;
  if ( v29 )
    sub_1800687A0(v29);
LABEL_71:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_31:
  sub_18001D3AC(&v34);
  return (unsigned int)ContextMenuVerbs;
}
