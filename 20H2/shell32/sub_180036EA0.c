/*
 * XREFs of sub_180036EA0 @ 0x180036EA0
 * Callers:
 *     sub_180038F40 @ 0x180038F40 (sub_180038F40.c)
 * Callees:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_180034030 @ 0x180034030 (sub_180034030.c)
 *     sub_18003456C @ 0x18003456C (sub_18003456C.c)
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180036E54 @ 0x180036E54 (sub_180036E54.c)
 *     sub_18003A640 @ 0x18003A640 (sub_18003A640.c)
 *     sub_18008F770 @ 0x18008F770 (sub_18008F770.c)
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026DBD0 @ 0x18026DBD0 (sub_18026DBD0.c)
 */

__int64 __fastcall sub_180036EA0(__int64 a1, unsigned int a2, unsigned int a3, HICON a4)
{
  unsigned int v5; // r12d
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  int ThreadFlags; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // xmm0_8
  int v14; // ecx
  const WCHAR *v15; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  unsigned __int8 *v19; // rsi
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned __int8 *v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r10
  volatile signed __int32 *v36; // rbx
  DWORD v37; // r15d
  volatile signed __int32 *Value; // rax
  __int64 v39; // r8
  _RTL_CRITICAL_SECTION *v40; // rax
  __int64 v41; // r9
  __int64 v42; // rcx
  _RTL_CRITICAL_SECTION *v43; // rax
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rbx
  int v48; // eax
  volatile signed __int32 *v49; // r12
  IUnknown *v50; // rbx
  DWORD *v51; // rax
  int v53; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v54; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v55[2]; // [rsp+50h] [rbp-B8h] BYREF
  HICON v56; // [rsp+58h] [rbp-B0h]
  __int128 v57; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+78h] [rbp-90h] BYREF
  ICONINFO piconinfo; // [rsp+80h] [rbp-88h] BYREF
  __m128i v60; // [rsp+A0h] [rbp-68h]
  __int64 v61; // [rsp+B0h] [rbp-58h] BYREF
  int v62; // [rsp+B8h] [rbp-50h]
  int v63; // [rsp+BCh] [rbp-4Ch] BYREF
  LPVOID ppv; // [rsp+C0h] [rbp-48h] BYREF
  APTTYPE pAptType; // [rsp+C8h] [rbp-40h] BYREF
  int v66; // [rsp+CCh] [rbp-3Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v68; // [rsp+D8h] [rbp-30h]
  WCHAR DestStr[264]; // [rsp+108h] [rbp+0h] BYREF

  v5 = a3;
  v56 = a4;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  v8 = *(_QWORD *)(a1 + 40);
  v60 = 0LL;
  v61 = 0LL;
  ThreadFlags = -2147467259;
  v10 = sub_1800A0920(v8, a2);
  if ( !v10 )
  {
LABEL_63:
    v19 = (unsigned __int8 *)v60.m128i_i64[1];
    goto LABEL_10;
  }
  ThreadFlags = 0;
  v12 = *(_QWORD *)(a1 + 56);
  v13 = *(_QWORD *)(v10 + 16);
  v14 = _mm_cvtsi128_si32(*(__m128i *)v10);
  v60 = *(__m128i *)v10;
  v60.m128i_i32[0] = v14;
  v61 = v13;
  v11 = (v14 & 3u) - 1;
  if ( (_DWORD)v11 )
  {
    if ( (_DWORD)v11 == 1 )
      ThreadFlags = sub_1800D0680(*(void **)(v10 + 8));
    goto LABEL_63;
  }
  v15 = *(const WCHAR **)(v10 + 8);
  FileNameW = PathFindFileNameW(v15);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v17 = -1LL;
    while ( v15[++v17] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, v15, v17 + 1, DestStr, 260) )
      v19 = (unsigned __int8 *)sub_18008F770(v12, DestStr);
    else
      v19 = 0LL;
  }
  else
  {
    v19 = (unsigned __int8 *)sub_18008F770(v12, L"shell32.dll");
  }
  v60.m128i_i64[1] = (__int64)v19;
  ThreadFlags = -2147024882;
  if ( v19 )
    ThreadFlags = 0;
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
    goto LABEL_49;
  v68 = 0LL;
  v21 = v60.m128i_i8[0] & 3;
  if ( (v60.m128i_i8[0] & 3) == 0 || (unsigned int)v21 > 2 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_49;
  }
  ThreadFlags = -2147024809;
  v21 = (unsigned int)(v21 - 1);
  if ( !(_DWORD)v21 )
  {
    if ( !v19 )
      goto LABEL_22;
    v22 = -1LL;
    do
      ++v22;
    while ( *(_WORD *)&v19[2 * v22] );
    v23 = 0x95E729BA2C37FD21uLL;
    v24 = 2 * v22;
    if ( v24 )
    {
      v25 = v19;
      v26 = v24;
      do
      {
        v23 ^= *v25++ + (v23 >> 2) + 2080 * v23;
        --v26;
      }
      while ( v26 );
    }
    v27 = v23 ^ ((unsigned __int8)v61 + (v23 >> 2) + 2080 * v23);
    v28 = (BYTE1(v61) + (v27 >> 2) + 2080 * v27) ^ v27;
    v29 = (BYTE2(v61) + (v28 >> 2) + 2080 * v28) ^ v28;
    v30 = (BYTE3(v61) + (v29 >> 2) + 2080 * v29) ^ v29;
    v31 = v30 ^ (v60.m128i_u8[0] + (v30 >> 2) + 2080 * v30);
    v32 = (v60.m128i_u8[1] + (v31 >> 2) + 2080 * v31) ^ v31;
    v62 = sub_180036E54();
    v33 = v32 ^ ((unsigned __int8)v62 + (v32 >> 2) + 2080 * v32);
    v34 = (BYTE1(v62) + (v33 >> 2) + 2080 * v33) ^ v33;
    v21 = BYTE2(v62) + (v34 >> 2) + 2080 * v34;
    v35 = v21 ^ v34 ^ (HIBYTE(v62) + ((v21 ^ v34) >> 2) + 2080 * (v21 ^ v34));
    goto LABEL_21;
  }
  if ( (_DWORD)v21 == 1 && v19 )
  {
    v45 = sub_18003456C(0x95E729BA2C37FD21uLL, v19, (unsigned __int16)v61);
    v46 = sub_18003456C(v45, (unsigned __int8 *)&v61, 2u);
    v47 = sub_18003456C(v46, (unsigned __int8 *)&v61 + 2, 2u);
    v63 = sub_180036E54();
    v35 = sub_18003456C(v47, (unsigned __int8 *)&v63, 4u);
LABEL_21:
    v68 = v35;
    ThreadFlags = 0;
  }
LABEL_22:
  if ( ThreadFlags < 0 )
    goto LABEL_49;
  v36 = 0LL;
  v53 = 0;
  v37 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  v58 = 0LL;
  ThreadFlags = 1;
  if ( v37 == -1 )
    goto LABEL_39;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_77;
  Value = (volatile signed __int32 *)TlsGetValue(v37);
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      ThreadFlags = 0;
      v36 = Value;
      _InterlockedIncrement(Value + 2);
      v19 = (unsigned __int8 *)v60.m128i_i64[1];
LABEL_30:
      v53 = 1;
      goto LABEL_31;
    }
    ThreadFlags = -2147467259;
  }
  else
  {
    v49 = (volatile signed __int32 *)sub_1801119B0(48LL, &unk_1806D9678);
    if ( v49 )
    {
      *((_DWORD *)v49 + 2) = 1;
      *(_QWORD *)v49 = &off_1805B1300;
      *((_DWORD *)v49 + 6) = 0;
      *((_QWORD *)v49 + 4) = 0LL;
      *((_DWORD *)v49 + 10) = 0;
      *((_QWORD *)v49 + 2) = 0LL;
      ThreadFlags = sub_180035660((__int64)v49, v37);
      if ( ThreadFlags >= 0 )
      {
        TlsSetValue(v37, (LPVOID)v49);
        v36 = v49;
        _InterlockedIncrement(v49 + 2);
        v19 = (unsigned __int8 *)v60.m128i_i64[1];
        ThreadFlags = 1;
      }
      sub_180034030(v49);
      v5 = a3;
      if ( ThreadFlags < 0 )
        goto LABEL_77;
      goto LABEL_30;
    }
    v5 = a3;
    ThreadFlags = -2147024882;
  }
LABEL_31:
  if ( ThreadFlags >= 0 )
  {
    if ( !ThreadFlags )
    {
      v21 = *((_QWORD *)v36 + 4);
      if ( v21 )
        ThreadFlags = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v21)(v21, &unk_1805F3D28, &v58);
      else
        ThreadFlags = 1;
    }
    if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
      sub_180111ECC((LPVOID)v36);
    v19 = (unsigned __int8 *)v60.m128i_i64[1];
    goto LABEL_38;
  }
LABEL_77:
  ThreadFlags = 1;
LABEL_38:
  v36 = 0LL;
LABEL_39:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v66);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(&stru_1805F3C30, 0LL, 1u, &stru_1805F3C20, &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v66 != 1 && v53 )
        {
          v50 = (IUnknown *)ppv;
          v51 = (DWORD *)Global_WindowsStorage_tlsIconCache();
          sub_1800358E4(*v51, v50);
          v36 = 0LL;
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1805F3D28, &v58);
      }
      sub_1800E2310(&ppv);
    }
  }
  if ( ThreadFlags >= 0 )
  {
    v54 = 0LL;
    if ( GetIconInfo(v56, &piconinfo) || (ThreadFlags = sub_180036360(), ThreadFlags >= 0) )
    {
      if ( !piconinfo.hbmColor || (ThreadFlags = sub_18003A640(piconinfo.hbmColor), ThreadFlags >= 0) )
      {
        v55[0] = v5;
        v55[1] = v5;
        v48 = sub_18001B0F8((__int64)v56, 0, v39, v55, &v54);
        v36 = v54;
        ThreadFlags = v48;
      }
      if ( piconinfo.hbmColor )
        DeleteObject(piconinfo.hbmColor);
      DeleteObject(piconinfo.hbmMask);
    }
    if ( ThreadFlags >= 0 )
    {
      v57 = v68;
      ThreadFlags = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(
                      v58,
                      &v57,
                      v5,
                      v36);
      DeleteObject((HGDIOBJ)v36);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
LABEL_49:
  v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v21);
  EnterCriticalSection(v40);
  v41 = *(_QWORD *)(a1 + 56);
  v42 = (v60.m128i_i8[0] & 3u) - 1;
  if ( (v60.m128i_i8[0] & 3) == 1 )
  {
    if ( v41 && v19 )
      sub_18008F790(v41, v19, 2LL);
  }
  else if ( (v60.m128i_i8[0] & 3) == 2 )
  {
    CoTaskMemFree(v19);
  }
  v43 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v42);
  LeaveCriticalSection(v43);
  return (unsigned int)ThreadFlags;
}
