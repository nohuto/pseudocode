/*
 * XREFs of sub_1800368A8 @ 0x1800368A8
 * Callers:
 *     SHELL32_939 @ 0x180035AC0 (SHELL32_939.c)
 *     sub_1800F2CF0 @ 0x1800F2CF0 (sub_1800F2CF0.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180035AEC @ 0x180035AEC (sub_180035AEC.c)
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180298AF4 @ 0x180298AF4 (sub_180298AF4.c)
 *     sub_180298FCC @ 0x180298FCC (sub_180298FCC.c)
 *     sub_180299090 @ 0x180299090 (sub_180299090.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800368A8(unsigned int a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, const IID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  unsigned int v24; // edi
  unsigned int CachedImageIndexW; // esi
  unsigned int v26; // ebx
  int v27; // eax
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+80h] [rbp-88h] BYREF
  int v42; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v44[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v45[136]; // [rsp+98h] [rbp-70h] BYREF
  void *retaddr; // [rsp+2F0h] [rbp+1E8h]

  *a6 = 0LL;
  v39 = 0LL;
  sub_18001D3AC(&v39);
  v39 = 0LL;
  if ( !(unsigned int)sub_180035F10() )
  {
    SHELL32_660(1LL);
    if ( !(unsigned int)sub_180035F10() )
    {
      v12 = -2147024882;
      goto LABEL_27;
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  EnterCriticalSection(v11);
  v12 = sub_180035AEC((__int64)&unk_1805F3BA0, &v39);
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v14);
  if ( v12 < 0 )
  {
LABEL_27:
    v29 = (unsigned int)v12;
    v30 = 2240LL;
LABEL_29:
    sub_18006CA9C(retaddr, v30, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp", v29);
    goto LABEL_24;
  }
  if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v18, v17) + 80);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int *))(*(_QWORD *)v39 + 40LL))(
          v39,
          a1,
          0LL,
          1LL,
          &v41);
  v12 = v19;
  if ( v19 < 0 )
  {
    v29 = (unsigned int)v19;
    v30 = 2251LL;
    goto LABEL_29;
  }
  v38 = 0LL;
  v20 = v39;
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v39 + 32LL);
  sub_18001DEC0(&v38);
  v22 = v21(v20, v41, &stru_1805F3BD0, &v38);
  v12 = v22;
  if ( v22 < 0 )
  {
    v31 = 2254LL;
LABEL_32:
    sub_18006CA9C(
      retaddr,
      v31,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (unsigned int)v22);
    goto LABEL_23;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v38 + 128LL))(v38, &v42, v44);
  v12 = v22;
  if ( v22 < 0 )
  {
    v31 = 2258LL;
    goto LABEL_32;
  }
  v37 = 0LL;
  if ( a1 != v42 )
  {
    sub_18001DEC0(&v37);
    LOBYTE(v32) = 1;
    v27 = sub_180299090(
            (unsigned int)&xmmword_1805F3AC8,
            a1,
            a1,
            v32,
            a2,
            a3,
            a4,
            (__int64)&stru_1805F3BD0,
            (__int64)&v37);
    v12 = v27;
    if ( v27 >= 0 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 144LL))(v38, &v43);
      v12 = v27;
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 152LL))(v37, v43);
        v12 = v27;
        if ( v27 >= 0 )
        {
          sub_180298FCC(v38, v37);
          v40 = 0LL;
          v35 = sub_180298AF4(v34, &v40);
          v12 = v35;
          if ( v35 >= 0 )
          {
            v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 280LL))(v37, v40);
            v12 = v35;
            if ( v35 >= 0 )
            {
              sub_1800E2310(&v40);
              goto LABEL_11;
            }
            v36 = 2278LL;
          }
          else
          {
            v36 = 2277LL;
          }
          sub_18006CA9C(
            retaddr,
            v36,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
            (unsigned int)v35);
          sub_1800E2310(&v40);
          goto LABEL_22;
        }
        v33 = 2271LL;
      }
      else
      {
        v33 = 2270LL;
      }
    }
    else
    {
      v33 = 2265LL;
    }
LABEL_51:
    sub_18006CA9C(
      retaddr,
      v33,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (unsigned int)v27);
    goto LABEL_22;
  }
  v23 = v38;
  if ( v38 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
    v40 = v37;
    v37 = v23;
    sub_18001DEC0(&v40);
  }
LABEL_11:
  memset(v45, 0, sizeof(v45));
  v24 = -1;
  if ( (int)sub_180036C10(3LL, v45) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v45[6], v45[5], 0);
  memset(v45, 0, sizeof(v45));
  if ( (int)sub_180036C10(0LL, v45) < 0 )
    v26 = -1;
  else
    v26 = Shell_GetCachedImageIndexW((LPCWSTR)&v45[6], v45[5], 0);
  memset(v45, 0, sizeof(v45));
  if ( (int)sub_180036C10(172LL, v45) >= 0 )
    v24 = Shell_GetCachedImageIndexW((LPCWSTR)&v45[6], v45[5], 0);
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 296LL))(v37, v26, 0LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2293LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 296LL))(v37, CachedImageIndexW, 0LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2294LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 296LL))(v37, v24, 0LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2295LL;
    goto LABEL_51;
  }
  v27 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v37)(v37, a5, a6);
  v12 = v27;
  if ( v27 < 0 )
  {
    v33 = 2296LL;
    goto LABEL_51;
  }
  v12 = 0;
LABEL_22:
  sub_18001DEC0(&v37);
LABEL_23:
  sub_18001DEC0(&v38);
LABEL_24:
  sub_18001D3AC(&v39);
  return (unsigned int)v12;
}
