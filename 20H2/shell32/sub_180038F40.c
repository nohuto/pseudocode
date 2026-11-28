/*
 * XREFs of sub_180038F40 @ 0x180038F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003578C @ 0x18003578C (sub_18003578C.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18003A330 @ 0x18003A330 (sub_18003A330.c)
 *     sub_18008F770 @ 0x18008F770 (sub_18008F770.c)
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180038F40(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rax
  HRESULT ThreadFlags; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  char v12; // bl
  const WCHAR *v13; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  void *v17; // rax
  _RTL_CRITICAL_SECTION *v18; // rax
  __int64 (__fastcall ***v19)(LPVOID, void *, __int64 **); // rcx
  DWORD v20; // r14d
  __int64 v21; // rsi
  int v22; // r12d
  volatile signed __int32 *Value; // rax
  __int64 v24; // rax
  _RTL_CRITICAL_SECTION *v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  _RTL_CRITICAL_SECTION *v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // edi
  _RTL_CRITICAL_SECTION *v33; // rax
  __int64 v34; // rcx
  _RTL_CRITICAL_SECTION *v35; // rax
  IUnknown *v37; // rbx
  DWORD *v38; // rax
  __int64 v39; // rbx
  _RTL_CRITICAL_SECTION *v40; // rax
  __int64 v41; // rcx
  _RTL_CRITICAL_SECTION *v42; // rax
  int v43; // [rsp+30h] [rbp-D0h]
  unsigned int v44; // [rsp+34h] [rbp-CCh]
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int128 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v47; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-98h] BYREF
  HICON hIcon; // [rsp+70h] [rbp-90h] BYREF
  HICON v50; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v51; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v52; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h]
  APTTYPE pAptType; // [rsp+B0h] [rbp-50h] BYREF
  int v57; // [rsp+B4h] [rbp-4Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR DestStr[264]; // [rsp+D0h] [rbp-30h] BYREF

  v51 = a3;
  v52 = a3;
  v6 = *(_QWORD *)(a1 + 24);
  v45 = v6;
  v44 = *(_DWORD *)(a1 + 36);
  ho = 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  ThreadFlags = -2147467259;
  *(_OWORD *)pv = 0LL;
  v55 = 0LL;
  v9 = sub_1800A0920(*(_QWORD *)(v6 + 40), a3);
  if ( !v9 )
    goto LABEL_73;
  v11 = *(_QWORD *)(v6 + 56);
  ThreadFlags = 0;
  *(_OWORD *)pv = *(_OWORD *)v9;
  v55 = *(_QWORD *)(v9 + 16);
  v12 = _mm_cvtsi128_si32(*(__m128i *)pv);
  v10 = (v12 & 3u) - 1;
  if ( (v12 & 3) == 1 )
  {
    v13 = *(const WCHAR **)(v9 + 8);
    FileNameW = PathFindFileNameW(v13);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v13[v15] );
      if ( !LCMapStringW(0x400u, 0x100u, v13, v15 + 1, DestStr, 260) )
      {
        v17 = 0LL;
        goto LABEL_9;
      }
      v16 = DestStr;
    }
    else
    {
      v16 = (WCHAR *)L"shell32.dll";
    }
    v17 = (void *)sub_18008F770(v11, v16);
LABEL_9:
    pv[1] = v17;
    ThreadFlags = v17 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v12 & 3) == 2 )
  {
    ThreadFlags = sub_1800D0680(*(void **)(v9 + 8));
LABEL_73:
    v12 = (char)pv[0];
  }
LABEL_10:
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v18);
  if ( ThreadFlags < 0 )
    goto LABEL_32;
  v59 = 0LL;
  if ( (v12 & 3) != 0 && (v12 & 3u) <= 2 )
  {
    ThreadFlags = sub_18003A330(pv, &v59);
    if ( ThreadFlags < 0 )
    {
LABEL_31:
      v12 = (char)pv[0];
      goto LABEL_32;
    }
    v20 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
    v47 = 0LL;
    v43 = 0;
    ThreadFlags = 1;
    if ( v20 == -1 )
    {
LABEL_28:
      if ( ThreadFlags == 1 )
      {
        ThreadFlags = GetThreadFlags(1LL, &v57);
        if ( ThreadFlags >= 0 )
        {
          ppv = 0LL;
          ThreadFlags = CoCreateInstance(&stru_1805F3C30, 0LL, 1u, &stru_1805F3C20, &ppv);
          if ( ThreadFlags >= 0 )
          {
            if ( v57 != 1 && v43 )
            {
              v37 = (IUnknown *)ppv;
              v38 = (DWORD *)Global_WindowsStorage_tlsIconCache();
              sub_1800358E4(*v38, v37);
            }
            ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 **))ppv)(ppv, &unk_1805F3D28, &v47);
          }
          v19 = (__int64 (__fastcall ***)(LPVOID, void *, __int64 **))ppv;
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      if ( ThreadFlags >= 0 )
      {
        v24 = *v47;
        v46 = v59;
        ThreadFlags = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, HGDIOBJ *))(v24 + 32))(
                        v47,
                        &v46,
                        v44,
                        &ho);
        (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
      }
      goto LABEL_31;
    }
    v21 = 0LL;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    {
LABEL_81:
      ThreadFlags = 1;
      goto LABEL_28;
    }
    v22 = 1;
    Value = (volatile signed __int32 *)TlsGetValue(v20);
    ThreadFlags = 0;
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v21 = (__int64)Value;
        _InterlockedAdd(Value + 2, 1u);
        goto LABEL_21;
      }
      ThreadFlags = -2147467259;
      v22 = 0;
    }
    else
    {
      v39 = sub_1801119B0(48LL, &unk_1806D9678);
      if ( v39 )
      {
        *(_QWORD *)v39 = &off_1805B1300;
        *(_DWORD *)(v39 + 8) = 1;
        *(_DWORD *)(v39 + 24) = 0;
        *(_QWORD *)(v39 + 32) = 0LL;
        *(_DWORD *)(v39 + 40) = 0;
        *(_QWORD *)(v39 + 16) = 0LL;
      }
      else
      {
        v39 = 0LL;
      }
      if ( v39 )
      {
        *(_DWORD *)(v39 + 24) = v20;
        ThreadFlags = CoRegisterInitializeSpy((IInitializeSpy *)v39, (ULARGE_INTEGER *)(v39 + 16));
        if ( ThreadFlags >= 0 )
        {
          *(_DWORD *)(v39 + 40) = 1;
          if ( !ModuleName )
            GetModuleHandleExW(4u, (LPCWSTR)&ModuleName, &ModuleName);
        }
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v20, (LPVOID)v39);
          v21 = v39;
          _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
          ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 8), 0xFFFFFFFF) == 1 )
          sub_180111ECC((LPVOID)v39);
      }
      else
      {
        ThreadFlags = -2147024882;
      }
    }
    if ( ThreadFlags < 0 )
    {
LABEL_22:
      if ( ThreadFlags >= 0 )
      {
        if ( !ThreadFlags )
        {
          v19 = *(__int64 (__fastcall ****)(LPVOID, void *, __int64 **))(v21 + 32);
          if ( v19 )
            ThreadFlags = (**v19)(v19, &unk_1805F3D28, &v47);
          else
            ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 8), 0xFFFFFFFF) == 1 )
          sub_180111ECC((LPVOID)v21);
        goto LABEL_28;
      }
      goto LABEL_81;
    }
LABEL_21:
    v43 = v22;
    goto LABEL_22;
  }
  ThreadFlags = -2147467259;
LABEL_32:
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v19);
  EnterCriticalSection(v25);
  v26 = *(_QWORD *)(v45 + 56);
  v27 = (v12 & 3) - 1;
  if ( v27 )
  {
    if ( v27 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v26 && pv[1] )
  {
    sub_18008F790(v26, pv[1], 2LL);
  }
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v26);
  LeaveCriticalSection(v28);
  if ( ThreadFlags < 0 )
    goto LABEL_37;
  v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v29);
  EnterCriticalSection(v40);
  if ( *(LPVOID *)(a1 + 24) == qword_1806D71A8 )
  {
    v32 = sub_18003578C(*(_DWORD *)(a1 + 36), ho, &v50);
    if ( v32 >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, HICON, unsigned int *))(*(_QWORD *)a2 + 32LL))(
              a2,
              v52,
              v50,
              &v52);
      DestroyIcon(v50);
    }
  }
  else
  {
    v32 = -2147467259;
  }
  v42 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v41);
  LeaveCriticalSection(v42);
  DeleteObject(ho);
  if ( v32 < 0 )
  {
LABEL_37:
    v30 = sub_180037600(
            *(volatile signed __int32 **)(a1 + 24),
            v51,
            *(_DWORD *)(a1 + 36),
            *(_DWORD *)(a1 + 32) == 4,
            (HANDLE *)&hIcon);
    v32 = v30;
    if ( v30 >= 0 )
    {
      if ( !v30 )
        sub_180036EA0(*(_QWORD *)(a1 + 24), v51, *(_DWORD *)(a1 + 36), hIcon);
      v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v31);
      EnterCriticalSection(v33);
      if ( *(LPVOID *)(a1 + 24) == qword_1806D71A8 )
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, HICON, unsigned int *))(*(_QWORD *)a2 + 32LL))(
                a2,
                v51,
                hIcon,
                &v51);
      else
        v32 = -2147467259;
      v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v34);
      LeaveCriticalSection(v35);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)v32;
}
