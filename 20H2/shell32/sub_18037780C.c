/*
 * XREFs of sub_18037780C @ 0x18037780C
 * Callers:
 *     sub_18033F3B0 @ 0x18033F3B0 (sub_18033F3B0.c)
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 *     sub_18047EE20 @ 0x18047EE20 (sub_18047EE20.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_18021D194 @ 0x18021D194 (sub_18021D194.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 *     sub_1803771A0 @ 0x1803771A0 (sub_1803771A0.c)
 *     sub_180378614 @ 0x180378614 (sub_180378614.c)
 *     sub_1803850D0 @ 0x1803850D0 (sub_1803850D0.c)
 *     sub_180385AB0 @ 0x180385AB0 (sub_180385AB0.c)
 *     sub_180386EB4 @ 0x180386EB4 (sub_180386EB4.c)
 *     sub_18047FDA0 @ 0x18047FDA0 (sub_18047FDA0.c)
 */

_BOOL8 __fastcall sub_18037780C(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  unsigned __int64 v4; // rbx
  HWND v5; // r12
  BOOL v8; // r14d
  HRESULT v9; // esi
  __int64 v10; // rcx
  DWORD FileAttributesW; // r15d
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  BOOL v15; // r12d
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  _DWORD *v23; // r15
  __int64 v24; // rcx
  HRESULT v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  int v35; // [rsp+30h] [rbp-49h]
  ITEMIDLIST *pv; // [rsp+40h] [rbp-39h]
  unsigned __int64 pva; // [rsp+40h] [rbp-39h]
  int v39; // [rsp+48h] [rbp-31h]
  LPVOID ppv; // [rsp+58h] [rbp-21h] BYREF
  LPITEMIDLIST v42; // [rsp+60h] [rbp-19h] BYREF
  const ITEMIDLIST *v43; // [rsp+68h] [rbp-11h] BYREF
  LPARAM v44; // [rsp+70h] [rbp-9h] BYREF
  HRESULT v45; // [rsp+78h] [rbp-1h]

  v4 = 0LL;
  *a4 = 0;
  v5 = (HWND)a3;
  v35 = 0;
  v8 = 0;
  pv = 0LL;
  v9 = 0;
  ppv = 0LL;
  v39 = 0;
  if ( (*(_DWORD *)(a1 + 1296) || *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL)) && (unsigned int)sub_1803850D0() )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      LODWORD(pva) = *(_DWORD *)(a1 + 96);
      HIDWORD(pva) = *(_DWORD *)(a1 + 92);
      if ( *(_QWORD *)(a1 + 56) >= pva )
        v4 = *(_QWORD *)(a1 + 56) - pva;
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(*(_QWORD *)(a1 + 1288) + 664LL) -= pva;
LABEL_95:
      sub_18047FDA0(a1);
    }
    goto LABEL_96;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v10 = *(_QWORD *)(a1 + 1424);
        if ( v10 )
        {
          ppv = *(LPVOID *)(a1 + 1424);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v39 = 1;
        }
        else
        {
          v9 = CoCreateInstance(&stru_18060AA38, 0LL, 1u, &stru_18060F7B8, &ppv);
          if ( v9 < 0 )
            goto LABEL_37;
        }
      }
      FileAttributesW = GetFileAttributesW(a2);
      v8 = 0;
      if ( FileAttributesW == -1 )
      {
        v9 = sub_180036360();
        goto LABEL_37;
      }
      v12 = *(_QWORD *)(a1 + 48);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, const WCHAR *, __int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
          v12,
          2LL,
          a2,
          1LL,
          0LL);
      v13 = *(_DWORD *)(a1 + 1332);
      v14 = FileAttributesW & 0x1A31A7;
      v15 = (FileAttributesW & 6) == 6;
      if ( *(_DWORD *)(a1 + 1304) == v13 || (FileAttributesW & 0x10) != 0 )
      {
        v16 = v35;
      }
      else
      {
        v16 = 1;
        v35 = 1;
        v14 = FileAttributesW & 0x1A31A6 | 1;
        if ( !v13 )
          v14 = FileAttributesW & 0x1A31A6;
      }
      v17 = *(_DWORD *)(a1 + 1336);
      if ( *(_DWORD *)(a1 + 1308) != v17 && (v14 & 4) == 0 )
      {
        v16 = 1;
        v18 = v14 & 0xFFFFFFFD;
        v35 = 1;
        v14 = (unsigned int)v14 | 2;
        if ( !v17 )
          v14 = v18;
      }
      v19 = *(_DWORD *)(a1 + 1340);
      if ( *(_DWORD *)(a1 + 1312) != v19 )
      {
        v16 = 1;
        v20 = v14 & 0xFFFFFFDF;
        v35 = 1;
        v14 = (unsigned int)v14 | 0x20;
        if ( !v19 )
          v14 = v20;
      }
      v21 = *(_DWORD *)(a1 + 1344);
      if ( *(_DWORD *)(a1 + 1316) != v21 )
      {
        v16 = 1;
        v22 = v14 | 0x2000;
        v35 = 1;
        LODWORD(v14) = v14 & 0xFFFFDFFF;
        if ( !v21 )
          v14 = v22;
      }
      if ( v16 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, v14);
        if ( v9 < 0 )
          goto LABEL_35;
        v23 = a4;
        *a4 = 1;
      }
      else
      {
        v23 = a4;
      }
      v26 = *(_DWORD *)(a1 + 1348);
      if ( *(_DWORD *)(a1 + 1320) != v26 && !v26 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2, 0LL);
        if ( v9 < 0 )
          goto LABEL_35;
        *v23 = 1;
      }
      v27 = *(_DWORD *)(a1 + 1352);
      if ( *(_DWORD *)(a1 + 1324) != v27 && !v27 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               a2,
               0LL,
               *(unsigned int *)(a1 + 1392),
               a3);
        if ( v9 == -2147024864 )
        {
          v43 = 0LL;
          sub_1802746C8(a2, v28, 2, (LPITEMIDLIST *)&v43, 0LL);
          pv = (ITEMIDLIST *)v43;
          if ( v43 )
            SHChangeNotifySuspendResume(1, v43, 1);
          v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 a2,
                 0LL,
                 *(unsigned int *)(a1 + 1392),
                 a3);
        }
        if ( v9 < 0 )
        {
LABEL_35:
          v8 = v15;
LABEL_36:
          v5 = (HWND)a3;
          goto LABEL_37;
        }
        *v23 = 1;
      }
      v29 = *(_DWORD *)(a1 + 1348);
      if ( *(_DWORD *)(a1 + 1320) != v29 && v29 == 1 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a2, 1LL);
        if ( v9 < 0 )
          goto LABEL_35;
        *v23 = 1;
      }
      if ( *(_BYTE *)(a1 + 1328) && !*(_BYTE *)(a1 + 1356) )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 48LL))(ppv, a2);
        v8 = v15;
        if ( v9 < 0 )
          goto LABEL_36;
        sub_180378614(a1);
        *v23 = 1;
      }
      v30 = *(_DWORD *)(a1 + 1352);
      v8 = v15;
      if ( *(_DWORD *)(a1 + 1324) == v30 || v30 != 1 )
        goto LABEL_36;
      if ( !*(_DWORD *)(a1 + 1296) && !(unsigned int)sub_1803771A0(a2, a3) )
      {
        v9 = -2147467259;
        goto LABEL_96;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a2,
             1LL,
             *(unsigned int *)(a1 + 1392),
             a3);
      if ( v9 == -2147024864 )
      {
        v42 = 0LL;
        sub_1802746C8(a2, v31, 2, &v42, 0LL);
        pv = v42;
        if ( v42 )
          SHChangeNotifySuspendResume(1, v42, 1);
        v9 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               a2,
               1LL,
               *(unsigned int *)(a1 + 1392),
               a3);
      }
      v8 = v15;
      v5 = (HWND)a3;
      if ( v9 >= 0 )
        *v23 = 1;
LABEL_37:
      if ( pv )
      {
        SHChangeNotifySuspendResume(0, pv, 1);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      if ( *(_DWORD *)(a1 + 1392) || !v5 )
        v9 = 0;
      if ( v9 == -2147023661 || v9 == -2147023673 )
        goto LABEL_96;
      if ( v9 != -2147024891 )
        break;
      if ( v39 )
        goto LABEL_83;
      v9 = 0;
      sub_1800444F8((__int64 *)&ppv);
      if ( !*(_QWORD *)(a1 + 1424) )
      {
        v9 = sub_180385AB0(v24, v5);
        if ( v9 )
          goto LABEL_96;
        v25 = sub_1801C97FC((__int64)v5, &stru_18060AA38, &stru_18060F7B8, (void **)(a1 + 1424));
        v9 = v25;
        if ( v25 == -2147023673 )
          goto LABEL_96;
        if ( v25 < 0 )
          goto LABEL_83;
      }
      ppv = *(LPVOID *)(a1 + 1424);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v39 = 1;
    }
    if ( v9 >= 0 )
      goto LABEL_93;
LABEL_83:
    if ( v8 && !(unsigned int)sub_18021D194() && !PathIsRootW(a2) )
      goto LABEL_92;
    v44 = (LPARAM)a2;
    v45 = v9;
    v32 = sub_180386EB4(v5, (LPARAM)&v44) - 4;
    if ( v32 )
      break;
    v9 = 0;
  }
  v33 = v32 - 1;
  if ( v33 )
  {
    if ( v33 != 5 )
      goto LABEL_93;
    *(_DWORD *)(a1 + 1392) = 1;
  }
LABEL_92:
  v9 = 0;
LABEL_93:
  if ( *(_QWORD *)(a1 + 48) )
  {
    LODWORD(v42) = *(_DWORD *)(a1 + 96);
    HIDWORD(v42) = *(_DWORD *)(a1 + 92);
    *(_QWORD *)(a1 + 56) += v42;
    goto LABEL_95;
  }
LABEL_96:
  sub_1800444F8((__int64 *)&ppv);
  return v9 >= 0;
}
