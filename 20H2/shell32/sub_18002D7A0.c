/*
 * XREFs of sub_18002D7A0 @ 0x18002D7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_0 @ 0x18002DC24 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_0.c)
 *     sub_18002DE5C @ 0x18002DE5C (sub_18002DE5C.c)
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_18002DFA0 @ 0x18002DFA0 (sub_18002DFA0.c)
 *     sub_18002E048 @ 0x18002E048 (sub_18002E048.c)
 *     sub_18002E070 @ 0x18002E070 (sub_18002E070.c)
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C76C4 @ 0x1800C76C4 (sub_1800C76C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 *     sub_18057D1B4 @ 0x18057D1B4 (sub_18057D1B4.c)
 *     sub_18057D250 @ 0x18057D250 (sub_18057D250.c)
 *     sub_18057D2E8 @ 0x18057D2E8 (sub_18057D2E8.c)
 *     sub_18057D384 @ 0x18057D384 (sub_18057D384.c)
 *     sub_18057D47C @ 0x18057D47C (sub_18057D47C.c)
 *     sub_18057D684 @ 0x18057D684 (sub_18057D684.c)
 *     sub_18057DBAC @ 0x18057DBAC (sub_18057DBAC.c)
 *     sub_18057DCD4 @ 0x18057DCD4 (sub_18057DCD4.c)
 *     sub_18057E004 @ 0x18057E004 (sub_18057E004.c)
 *     sub_18057E588 @ 0x18057E588 (sub_18057E588.c)
 *     sub_18057F450 @ 0x18057F450 (sub_18057F450.c)
 *     sub_18057FACC @ 0x18057FACC (sub_18057FACC.c)
 *     sub_1805809A0 @ 0x1805809A0 (sub_1805809A0.c)
 *     sub_180581A24 @ 0x180581A24 (sub_180581A24.c)
 *     sub_18058201C @ 0x18058201C (sub_18058201C.c)
 *     sub_180582864 @ 0x180582864 (sub_180582864.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall sub_18002D7A0(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  int v3; // r12d
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // r14
  unsigned int v9; // r13d
  __int64 v10; // rbx
  int v11; // eax
  char v12; // cl
  HRESULT v13; // eax
  unsigned int v14; // ebx
  DWORD v15; // ebx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v20; // eax
  _QWORD *v21; // rdi
  __int64 v22; // rcx
  int v23; // eax
  LPVOID v24; // rbx
  void (__fastcall *v25)(LPVOID, WCHAR *, _QWORD, LPVOID *); // rdi
  DWORD v26; // edi
  DWORD i; // edx
  __int64 v28; // rax
  __int64 v29; // rbx
  void *v30; // r12
  void *v31; // rdi
  int v32; // eax
  __int64 v33; // rdx
  __int64 *v34; // r8
  void *v35; // rbx
  const WCHAR *v36; // rax
  const WCHAR *v37; // rax
  unsigned int v38; // eax
  int v39; // edx
  unsigned int v40; // ebx
  unsigned int v41; // edi
  __int64 v42; // [rsp+38h] [rbp-D0h] BYREF
  const WCHAR *v43; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v45; // [rsp+4Ch] [rbp-BCh]
  __int64 v46; // [rsp+50h] [rbp-B8h]
  __int64 (__fastcall *v47)(); // [rsp+58h] [rbp-B0h] BYREF
  void *v48; // [rsp+60h] [rbp-A8h]
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-A0h]
  RTL_SRWLOCK *v50; // [rsp+70h] [rbp-98h]
  __int64 v51; // [rsp+78h] [rbp-90h] BYREF
  __int64 v52; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  HKEY phkResult; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v56; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-60h] BYREF
  int v58; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v59; // [rsp+B4h] [rbp-54h]
  __int64 v60; // [rsp+C0h] [rbp-48h]
  void *v61; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-38h]
  __int64 v63; // [rsp+D8h] [rbp-30h]
  const WCHAR *v64; // [rsp+E0h] [rbp-28h] BYREF
  __int64 (__fastcall **v65)(); // [rsp+E8h] [rbp-20h] BYREF
  char v66[24]; // [rsp+F0h] [rbp-18h] BYREF
  int v67; // [rsp+108h] [rbp+0h]
  __int64 v68; // [rsp+118h] [rbp+10h]
  WCHAR Name[264]; // [rsp+228h] [rbp+120h] BYREF
  WCHAR v70[264]; // [rsp+438h] [rbp+330h] BYREF
  void *retaddr; // [rsp+680h] [rbp+578h]

  v2 = (RTL_SRWLOCK *)(a1 + 96);
  SRWLock = (PSRWLOCK)(a1 + 96);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  v50 = v2;
  v3 = SHCORE_130(58LL);
  LODWORD(v46) = v3;
  if ( v3 == *(_DWORD *)(a1 + 84) )
  {
    v14 = 0;
  }
  else
  {
    sub_18002DFA0(&v65, "DataModelLoad");
    v65 = off_1805A2100;
    sub_18002DE5C(&v65);
    v5 = sub_18002DED4(v4, sub_18057A8F0);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u && (unsigned __int8)sub_1800483F8(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v52 = 0LL;
      v20 = sub_18011D834(&v65);
      sub_18008FA44((_DWORD)v6, (unsigned int)&unk_18061EBB0, v68 + 8, v20, (__int64)&v52, (__int64)&CurrentThreadId);
    }
    if ( !v67 )
      sub_180049498(v66);
    hKey = 0LL;
    sub_18006321C(&hKey, 0LL);
    v7 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
           0,
           0x20019u,
           &hKey);
    if ( v7 )
    {
      v14 = sub_1801EF970(retaddr, 1001LL, "shell\\shell32\\banners\\datamodel.cpp", v7);
    }
    else
    {
      v58 = 0;
      v59 = 31LL;
      v8 = 0LL;
      v60 = 0LL;
      v9 = 31;
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 )
      {
        v21 = (_QWORD *)(a1 + 8);
        do
        {
          if ( (unsigned __int8)sub_1805809A0(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10 - 8)) )
          {
            v61 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            v22 = *(_QWORD *)(*v21 + 8 * v10 - 8);
            if ( (int)sub_18002F98C(&v61, L"%s_%s", *(_QWORD *)(v22 + 8), *(_QWORD *)(v22 + 32)) < 0
              || (v52 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10 - 8), pv = v61,
                                                                        (int)sub_18057E588(&v58, &pv, &v52) < 0) )
            {
              sub_18058201C(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10 - 8));
            }
            sub_1800B14A0(&v61);
          }
          else
          {
            v52 = *(_QWORD *)(*(_QWORD *)(*v21 + 8 * v10 - 8) + 32LL);
            sub_18057D384(&v52);
            sub_180581A24(a1 + 8, v10 - 1);
          }
          --v10;
        }
        while ( v10 );
        v8 = v60;
        v9 = v59;
      }
      v11 = sub_18002E0B0();
      if ( (int)(v11 + 0x80000000) < 0 || (v12 = 1, v11 == -2147024894) )
        v12 = 0;
      if ( v12 )
        sub_1801E13B8(retaddr, 1026LL, "shell\\shell32\\banners\\datamodel.cpp");
      ppv = 0LL;
      sub_18001DEC0((__int64 *)&ppv);
      v13 = CoCreateInstance(&stru_180600E80, 0LL, 1u, &stru_1805FEA30, &ppv);
      v14 = v13;
      if ( v13 < 0 )
      {
        sub_18006CA9C(retaddr, 1031LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v13);
      }
      else
      {
        memset(Name, 0, 0x208uLL);
        v15 = 0;
        CurrentThreadId = 0;
        v16 = RegEnumKeyW(hKey, 0, Name, 0x104u);
        if ( !v16 )
        {
          do
          {
            phkResult = 0LL;
            sub_18006321C(&phkResult, 0LL);
            v23 = RegOpenKeyExW(hKey, Name, 0, 0x20019u, &phkResult);
            if ( v23 )
            {
              if ( v23 > 0 )
                v23 = (unsigned __int16)v23 | 0x80070000;
              LODWORD(v43) = v23;
              LODWORD(v42) = 2;
              sub_18057D47C(&v42, &v43);
            }
            else
            {
              v56 = 0LL;
              v24 = ppv;
              v25 = *(void (__fastcall **)(LPVOID, WCHAR *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 136LL);
              sub_180058D2C(&v56, 0LL);
              v25(v24, Name, 0LL, &v56);
              memset(v70, 0, 0x208uLL);
              v26 = 0;
              for ( i = 0; ; i = v26 )
              {
                v45 = v26;
                v38 = RegEnumKeyW(phkResult, i, v70, 0x104u);
                if ( v38 )
                  break;
                v28 = sub_1801119B0(312LL, &unk_1806D9678);
                if ( v28 )
                  v29 = sub_18057DCD4(v28);
                else
                  v29 = 0LL;
                v30 = (void *)v29;
                v52 = v29;
                if ( v29 )
                {
                  LODWORD(v43) = sub_18057FACC(v29, Name, v56, v70);
                  if ( (int)v43 < 0 )
                  {
                    sub_18057D2E8(&v43);
                  }
                  else
                  {
                    v61 = 0LL;
                    v62 = 0LL;
                    v63 = 0LL;
                    if ( (int)sub_18002F98C(&v61, L"%s_%s", *(_QWORD *)(v29 + 8), *(_QWORD *)(v29 + 32)) < 0
                      || (v31 = v61, v43 = (const WCHAR *)v61, !v8)
                      || *(_DWORD *)sub_180582864(v8, v9, &v43) != 1
                      || (LOBYTE(v47) = 0, v48 = v31, sub_18057D684(&v58, &v47), v8 = v60, v9 = v59, !(_BYTE)v47) )
                    {
                      pv = 0LL;
                      sub_180058D2C(&pv, 0LL);
                      sub_18057F450(v29, &pv);
                      LODWORD(v42) = *(_DWORD *)v29;
                      v32 = 0;
                      v33 = *(_QWORD *)(a1 + 16);
                      if ( v33 != *(_QWORD *)(a1 + 32) || (v32 = sub_1801C0D84(a1 + 8, v33 + 1), v32 >= 0) )
                      {
                        v34 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 16))++);
                        if ( v34 )
                        {
                          v30 = 0LL;
                          v52 = 0LL;
                          *v34 = v29;
                        }
                      }
                      LODWORD(v43) = v32;
                      v35 = pv;
                      if ( v32 < 0 )
                      {
                        sub_18057D1B4(&v43);
                      }
                      else
                      {
                        v36 = &pszStart;
                        if ( pv )
                          v36 = (const WCHAR *)pv;
                        v43 = v36;
                        v37 = &pszStart;
                        if ( v61 )
                          v37 = (const WCHAR *)v61;
                        v64 = v37;
                        sub_18057D250(&v64, &v43, &v42);
                      }
                      if ( v35 )
                        CoTaskMemFree(v35);
                    }
                    sub_1800B14A0(&v61);
                    v26 = v45;
                  }
                }
                else
                {
                  LODWORD(v43) = -2147024882;
                  LODWORD(v42) = 4;
                  sub_18057D47C(&v42, &v43);
                }
                v52 = 0LL;
                if ( v30 )
                {
                  sub_18057E004(v30);
                  sub_180111ECC(v30);
                }
                ++v26;
              }
              sub_18002E070(v38, 3LL);
              if ( v56 )
                CoTaskMemFree(v56);
              v15 = CurrentThreadId;
            }
            if ( phkResult )
              RegCloseKey(phkResult);
            CurrentThreadId = ++v15;
            v16 = RegEnumKeyW(hKey, v15, Name, 0x104u);
          }
          while ( !v16 );
          v3 = v46;
        }
        sub_18002E070(v16, 1LL);
        if ( v58 )
        {
          LOBYTE(v51) = 0;
          v39 = 1;
          if ( v8 )
          {
            v40 = 0;
            do
            {
              if ( v40 >= v9 )
                break;
              if ( *(_DWORD *)(v8 + 24LL * v40) == 1 )
                v39 = sub_18057DBAC(&v51, v8 + 8 * (3LL * v40 + 1), v8 + 8 * (3LL * v40 + 2));
              ++v40;
            }
            while ( v39 );
          }
          v47 = sub_18057EFD0;
          v48 = 0LL;
          sub_18050FB5C(sub_18050F8E0, &v47);
        }
        *(_DWORD *)(a1 + 84) = v3;
        v14 = 0;
      }
      sub_18001DEC0((__int64 *)&ppv);
      v64 = (const WCHAR *)&v51;
      v17 = 1LL;
      if ( v8 )
      {
        v41 = 0;
        do
        {
          if ( v41 >= v9 )
            break;
          if ( *(_DWORD *)(v8 + 24LL * v41) == 1 )
            v17 = (unsigned int)sub_1800C76C4(&v64, v8 + 8 * (3LL * v41 + 1), v8 + 8 * (3LL * v41 + 2));
          ++v41;
        }
        while ( (_DWORD)v17 );
      }
      sub_18002E048(&v58, v17);
      sub_18002E048(&v58, v18);
      v2 = SRWLock;
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::stringbuf::~stringbuf(&v65);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v14;
}
