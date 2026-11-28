/*
 * XREFs of sub_180046EE4 @ 0x180046EE4
 * Callers:
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 *     WOWShellExecute @ 0x1801E1FC0 (WOWShellExecute.c)
 * Callees:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_180045238 @ 0x180045238 (sub_180045238.c)
 *     sub_180045700 @ 0x180045700 (sub_180045700.c)
 *     SHELL32_99 @ 0x180045740 (SHELL32_99.c)
 *     sub_1800457F0 @ 0x1800457F0 (sub_1800457F0.c)
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 *     sub_180045B38 @ 0x180045B38 (sub_180045B38.c)
 *     sub_180045C5C @ 0x180045C5C (sub_180045C5C.c)
 *     sub_180045E20 @ 0x180045E20 (sub_180045E20.c)
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800473D0 @ 0x1800473D0 (sub_1800473D0.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C1250 @ 0x1800C1250 (sub_1800C1250.c)
 *     sub_1800C13A4 @ 0x1800C13A4 (sub_1800C13A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 *     sub_1801E0AD4 @ 0x1801E0AD4 (sub_1801E0AD4.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801E1440 @ 0x1801E1440 (sub_1801E1440.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180046EE4(IUnknown *punkSite, __int64 a2)
{
  __int64 *v3; // rbx
  char *v4; // rax
  __int64 v5; // rcx
  void *v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  int v11; // ebx
  char v12; // bl
  PSRWLOCK v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  const WCHAR *v18; // rcx
  __int64 v19; // rax
  _DWORD *v20; // rbx
  char v21; // bl
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  void *v25; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK v27; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v30)(); // [rsp+70h] [rbp-90h] BYREF
  _QWORD v31[3]; // [rsp+78h] [rbp-88h] BYREF
  int v32; // [rsp+90h] [rbp-70h]
  int *v33; // [rsp+98h] [rbp-68h]
  int *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h] BYREF
  char v36; // [rsp+ACh] [rbp-54h]
  char v37[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+D0h] [rbp-30h] BYREF
  const char *v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  char v41; // [rsp+E8h] [rbp-18h]
  __int64 v42; // [rsp+F0h] [rbp-10h]
  _BYTE v43[144]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v44; // [rsp+188h] [rbp+88h] BYREF
  __int128 v45; // [rsp+190h] [rbp+90h]
  _QWORD v46[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v29 = a2;
  v3 = (__int64 *)&punkSite[29];
  if ( !punkSite[29].lpVtbl )
  {
    v4 = (char *)sub_180045238((__int64)&v25);
    sub_180045700(v3, v4);
    if ( v25 )
    {
      v25 = 0LL;
      sub_1800B23A0();
    }
  }
  v5 = *v3;
  v6 = 0LL;
  if ( v5 )
  {
    v25 = 0LL;
    sub_180045E20(v5 + 48, &v25);
    v6 = v25;
  }
  v31[0] = 0LL;
  v31[1] = &v30;
  v31[2] = 0LL;
  v32 = 0;
  v33 = &v38;
  v34 = &v35;
  v35 = 0;
  v36 = 0;
  v41 = 0;
  v38 = 0;
  v39 = "ShellExecuteNormal";
  v40 = 0LL;
  v42 = 1LL;
  v44 = 0LL;
  memset(v43, 0, sizeof(v43));
  v45 = 0LL;
  v46[0] = 0LL;
  v30 = off_18058B778;
  sub_1800473D0(&v30, v6);
  if ( v6 )
    CoTaskMemFree(v6);
  SHELL32_99(*(HWND *)(v29 + 8), 1);
  v27 = (PSRWLOCK)&v29;
  v28 = 1;
  v7 = v29;
  if ( (*(_DWORD *)(v29 + 4) & 0x2000) != 0 )
  {
LABEL_11:
    if ( (int)sub_1800457F0((__int64)punkSite, v7) < 0 )
      goto LABEL_25;
    v8 = sub_180045A0C((__int64)punkSite, *(_WORD **)(v29 + 40));
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v17 = 2112LL;
    }
    else
    {
      v10 = sub_180045B38((__int64)punkSite, *(_WORD **)(v29 + 24), *(_DWORD *)(v29 + 4) & 0x400000);
      v9 = retaddr;
      if ( v10 >= 0 )
      {
        if ( sub_180045C5C((__int64)punkSite) )
        {
          v16 = v29;
          if ( (*(_DWORD *)(v29 + 4) & 0x100000) == 0 && ((__int64)punkSite[23].lpVtbl & 0x10003) == 1 )
          {
            if ( *(_QWORD *)(v29 + 16) )
            {
              v18 = *(const WCHAR **)(v29 + 72);
              if ( v18 )
              {
                if ( !StrCmpICW(v18, L"folder") && StrCmpICW(*(LPCWSTR *)(v16 + 16), L"explore") )
                  StrCmpICW(*(LPCWSTR *)(v16 + 16), L"open");
              }
            }
          }
          sub_1800C13A4(punkSite);
        }
        else
        {
          v11 = sub_18004C280();
          if ( v11 >= 0 )
            sub_1800446E0(punkSite);
          if ( !v11 )
            CoUninitialize();
        }
        goto LABEL_19;
      }
      v17 = 2116LL;
    }
    sub_1801E13B8(v9, v17, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp");
    goto LABEL_25;
  }
  if ( !(unsigned int)SHCORE_190(&unk_180601880) || (unsigned int)sub_1801E0AD4(v7) == 1 )
  {
    v7 = v29;
    goto LABEL_11;
  }
  sub_1801E1440(punkSite, *(_QWORD *)(v7 + 56));
LABEL_19:
  sub_180047360(&v30, &SRWLock);
  v12 = sub_1800472F4(v34, 0LL, &v25);
  v13 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v12 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))v30[1])(&v30);
  }
  else
  {
    v19 = sub_180047E60(v13, sub_1800C6E50);
    v20 = *(_DWORD **)(v19 + 8);
    if ( *v20 > 5u && (unsigned __int8)sub_1800483F8(*(_QWORD *)(v19 + 8), 0x400000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v25) = 0;
      v27 = (PSRWLOCK)0x1000000;
      sub_18008FB1C(
        (_DWORD)v20,
        (unsigned int)&unk_180613051,
        (_DWORD)v34 + 8,
        0,
        (__int64)&v27,
        (__int64)&v25,
        (__int64)&SRWLock);
    }
  }
  if ( v32 )
    sub_1800496AC(v31);
LABEL_25:
  SHELL32_99(*(HWND *)(v29 + 8), 0);
  v30 = off_18058B778;
  if ( !v46[0] )
    goto LABEL_26;
  sub_180047360(&v30, &v27);
  if ( v46[0] && *(_DWORD *)v46[0] == 1 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    sub_1800C1250(v46);
  }
  if ( v27 )
    ReleaseSRWLockExclusive(v27);
  if ( v21 )
  {
LABEL_26:
    if ( *v34 == 1 )
    {
      v22 = v34[21];
      LODWORD(v25) = v22;
      v23 = 2147942974LL;
      if ( v22 < 0 )
        v23 = (unsigned int)v22;
      sub_1800472F4(v34, v23, &v25);
      ((void (__fastcall *)(__int64 (__fastcall ***)()))v30[1])(&v30);
    }
  }
  sub_1800C1250(v46);
  sub_1800B5E90(&v44);
  result = sub_180084290(&v38);
  if ( v35 == 1 )
  {
    v35 = 2;
    v24 = sub_180047E60(v15, sub_1800C6E50);
    result = sub_1801C7E08(*(_QWORD *)(v24 + 8), v37);
  }
  v35 = 3;
  if ( v32 )
    return sub_1800496AC(v31);
  return result;
}
