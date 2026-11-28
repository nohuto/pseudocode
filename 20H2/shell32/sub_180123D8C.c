/*
 * XREFs of sub_180123D8C @ 0x180123D8C
 * Callers:
 *     sub_18028F650 @ 0x18028F650 (sub_18028F650.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180123C20 @ 0x180123C20 (sub_180123C20.c)
 *     sub_180123CEC @ 0x180123CEC (sub_180123CEC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_8 @ 0x180123D60 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_8.c)
 *     sub_1801242A4 @ 0x1801242A4 (sub_1801242A4.c)
 *     sub_180124310 @ 0x180124310 (sub_180124310.c)
 *     sub_1802614AC @ 0x1802614AC (sub_1802614AC.c)
 *     sub_18028CC64 @ 0x18028CC64 (sub_18028CC64.c)
 *     sub_18028D9A0 @ 0x18028D9A0 (sub_18028D9A0.c)
 *     sub_18028E81C @ 0x18028E81C (sub_18028E81C.c)
 *     sub_18028EAE4 @ 0x18028EAE4 (sub_18028EAE4.c)
 *     sub_180291AA4 @ 0x180291AA4 (sub_180291AA4.c)
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180123D8C(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // r8
  bool v6; // bl
  __int64 v7; // rbx
  BOOL v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rdi
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rsi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  const WCHAR *v19; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v20; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v21; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v22; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH v26; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v29[40]; // [rsp+80h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 2) > 1 )
  {
    v23[0] = sub_180124310(**(LPCWCH **)(a1 + 16));
    sub_180123C20(v29, *(_QWORD **)(a1 + 16), *(_QWORD **)(a1 + 24), v23);
    v4 = **(_QWORD **)(a1 + 16);
    v5 = **(_QWORD **)(a1 + 24);
    v6 = v23[0];
    if ( v23[0] )
    {
      sub_18028CC64(v23, L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls", v5, v4);
LABEL_19:
      sub_1802614AC(v29);
      v15 = sub_180526D30(**(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16), v6 ? 2 : 0, 64LL);
      v3 = v15;
      if ( v15 >= 0 )
      {
        v15 = sub_18028D9A0(**(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16));
        v3 = v15;
        if ( v15 >= 0 )
        {
          if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
            sub_1800C8874(v17, (__int64)&unk_1805F56F0, L"SetAppAsDefault Completed Successfully");
          std::stringbuf::~stringbuf(v29);
          return 0LL;
        }
        v16 = 765;
      }
      else
      {
        v16 = 763;
      }
      sub_18006CA9C(
        (int)retaddr,
        v16,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v15);
LABEL_33:
      std::stringbuf::~stringbuf(v29);
      return (unsigned int)v3;
    }
    sub_18028CC64(v23, L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls", v5, v4);
    v24 = 0LL;
    v7 = *(_QWORD *)a1;
    sub_180058D2C((void **)&v24, 0LL);
    v8 = sub_1800157FC(**(_WORD ***)(a1 + 24));
    v10 = sub_18005CE20(v7, v9, !v8, 1, &v24);
    v3 = v10;
    if ( v10 >= 0 )
    {
      sub_18028CC64(v23, L"SetAppAsDefault-Info: PrevProgId=%ls", v24);
      lpString1 = 0LL;
      sub_180058D2C((void **)&lpString1, 0LL);
      v3 = sub_18028E81C(&lpString1);
      if ( v3 >= 0 )
      {
        lpString2 = 0LL;
        sub_180058D2C((void **)&lpString2, 0LL);
        v3 = sub_18028EAE4(v24, &lpString2);
        if ( v3 >= 0 )
        {
          v26 = 0LL;
          sub_180058D2C((void **)&v26, 0LL);
          v3 = sub_18028EAE4(**(_QWORD **)(a1 + 16), &v26);
          if ( v3 >= 0 )
          {
            v11 = v26;
            v12 = lpString2;
            v13 = lpString1;
            sub_18028CC64(
              v23,
              L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
              lpString1,
              lpString2,
              v26);
            if ( CompareStringOrdinal(v13, -1, v12, -1, 1) == 2 && CompareStringOrdinal(v12, -1, v11, -1, 1) == 2 )
            {
              v25 = 0;
              v6 = (int)WldpQueryWindowsLockdownMode(&v25) >= 0 && v25 && (unsigned __int8)sub_1801242A4(v24);
              sub_18009EEF0((void **)&v26);
              sub_18009EEF0((void **)&lpString2);
              sub_18009EEF0((void **)&lpString1);
              sub_18009EEF0((void **)&v24);
              goto LABEL_19;
            }
            v19 = v11;
            v20 = v12;
            v21 = v13;
            v22 = v24;
            sub_180123CEC((__int64)v29, v14, &v22, &v21, &v20, (__int64 *)&v19);
            v3 = -2147024891;
          }
          sub_18009EEF0((void **)&v26);
        }
        sub_18009EEF0((void **)&lpString2);
      }
      sub_18009EEF0((void **)&lpString1);
    }
    else
    {
      sub_18006CA9C(
        (int)retaddr,
        730,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v10);
    }
    sub_18009EEF0((void **)&v24);
    goto LABEL_33;
  }
  v2 = sub_180291AA4(a1, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 24));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C(
    (int)retaddr,
    708,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v2);
  return (unsigned int)v3;
}
