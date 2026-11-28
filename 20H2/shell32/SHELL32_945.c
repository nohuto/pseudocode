/*
 * XREFs of SHELL32_945 @ 0x18027D190
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_180245618 @ 0x180245618 (sub_180245618.c)
 *     sub_18027A500 @ 0x18027A500 (sub_18027A500.c)
 *     sub_18027B370 @ 0x18027B370 (sub_18027B370.c)
 *     SHELL32_2000 @ 0x18027D480 (SHELL32_2000.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_945(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, __int64 a3)
{
  int v5; // ebx
  int v6; // esi
  char v7; // al
  __int64 (__fastcall **v8)(_QWORD, const IID *, __int64 *); // rbx
  const WCHAR *v9; // rbx
  __int64 (__fastcall *v10)(const WCHAR *, __int64, __int64 *); // rdi
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  int v15; // eax
  DWORD pcbData[2]; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *pvData; // [rsp+48h] [rbp-11h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h]
  __int64 v21; // [rsp+60h] [rbp+7h]
  __int64 v22[3]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v23[3]; // [rsp+80h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  memset(v23, 0, sizeof(v23));
  v5 = -2147467259;
  if ( !sub_1801C62A8(hInstance, 0xC930u, a3, &pvData, pcbData)
    || (v5 = sub_180064BA0((__int64)v23, (__int64)pvData, LOWORD(pcbData[0])), v5 < 0) )
  {
    sub_18006CA9C((int)retaddr, 2441, (int)"shell\\shell32\\explorerbrowser.cpp", v5);
    goto LABEL_19;
  }
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"EduSharedPCMode",
    0x20010010u,
    0LL,
    &pvData,
    pcbData);
  v6 = -((_DWORD)pvData != 1);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v7 = sub_18027A500(a1);
  v8 = *a1;
  if ( !v7 )
  {
    sub_1800B14A0((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v15 = v8[5](a1, (const IID *)2147794944LL, &v19);
    v5 = v15;
    if ( v15 < 0 )
    {
      sub_18006CA9C((int)retaddr, 2459, (int)"shell\\shell32\\explorerbrowser.cpp", v15);
      goto LABEL_17;
    }
LABEL_9:
    sub_18027B370(&v19);
    memset(v22, 0, sizeof(v22));
    v14 = sub_180245618(v22, hInstance, (unsigned int)(v6 + 51506), v19);
    v5 = v14;
    if ( v14 >= 0 )
    {
      SHELL32_2000(a2, v22[0], v23[0], 48LL);
      v5 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 2467, (int)"shell\\shell32\\explorerbrowser.cpp", v14);
    }
    sub_1800B14A0((__int64)v22);
    goto LABEL_17;
  }
  pvData = 0LL;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), DWORD *))v8[4])(a1, pcbData);
  if ( v5 < 0
    || (v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, const WCHAR **))pcbData)(
               *(_QWORD *)pcbData,
               &stru_1805F46A0,
               &pvData),
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pcbData + 16LL))(*(_QWORD *)pcbData),
        v5 < 0) )
  {
    v12 = v5;
    v13 = 2453;
    goto LABEL_12;
  }
  v9 = pvData;
  v10 = *(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)pvData + 40LL);
  sub_1800B14A0((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v11 = v10(v9, 2148089857LL, &v19);
  v5 = v11;
  if ( v11 >= 0 )
  {
    sub_1800870B8((__int64 *)&pvData);
    goto LABEL_9;
  }
  v12 = v11;
  v13 = 2454;
LABEL_12:
  sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\explorerbrowser.cpp", v12);
  sub_1800870B8((__int64 *)&pvData);
LABEL_17:
  sub_1800B14A0((__int64)&v19);
LABEL_19:
  sub_1800B14A0((__int64)v23);
  return (unsigned int)v5;
}
