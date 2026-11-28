/*
 * XREFs of sub_180037600 @ 0x180037600
 * Callers:
 *     sub_180038F40 @ 0x180038F40 (sub_180038F40.c)
 * Callees:
 *     sub_180030EB0 @ 0x180030EB0 (sub_180030EB0.c)
 *     sub_1800361B4 @ 0x1800361B4 (sub_1800361B4.c)
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008F770 @ 0x18008F770 (sub_18008F770.c)
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800A7E68 @ 0x1800A7E68 (sub_1800A7E68.c)
 *     sub_1800C0D04 @ 0x1800C0D04 (sub_1800C0D04.c)
 *     sub_1800C440C @ 0x1800C440C (sub_1800C440C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180120634 @ 0x180120634 (sub_180120634.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 *     sub_18026CD00 @ 0x18026CD00 (sub_18026CD00.c)
 *     sub_18026CD58 @ 0x18026CD58 (sub_18026CD58.c)
 *     sub_18026CD80 @ 0x18026CD80 (sub_18026CD80.c)
 *     sub_18026E110 @ 0x18026E110 (sub_18026E110.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180037600(volatile signed __int32 *lpMem, unsigned int a2, UINT a3, int a4, HANDLE *a5)
{
  int v5; // edi
  ITEMIDLIST *v9; // r14
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  int IconW; // esi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int8 v16; // r12
  const WCHAR *v17; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v19; // rax
  WCHAR *v20; // rdx
  _RTL_CRITICAL_SECTION *v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // bx
  int v25; // r8d
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  UINT v29; // r8d
  int v30; // eax
  HANDLE v31; // r15
  int v32; // esi
  HICON v33; // rbx
  int v34; // edx
  HICON v35; // rdi
  WCHAR *v36; // rax
  _RTL_CRITICAL_SECTION *v37; // rax
  __int64 v38; // rcx
  int v39; // r12d
  __int64 v40; // rcx
  _RTL_CRITICAL_SECTION *v41; // rax
  volatile signed __int32 *v42; // rdx
  PSRWLOCK v43; // rcx
  __int64 *v45; // rax
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // r9
  const WCHAR *ExtensionW; // rax
  int v51; // edx
  int v52; // eax
  char v53; // bl
  int Ptr_high; // eax
  __int64 v55; // rdx
  void *v56; // rbx
  void *v57; // rbx
  HANDLE ProcessHeap; // rax
  void *v59; // rbx
  HANDLE v60; // rax
  __int64 v61; // rax
  UINT nIconSizea[2]; // [rsp+48h] [rbp-B8h]
  unsigned int v66; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v67; // [rsp+58h] [rbp-A8h]
  int iIndex[2]; // [rsp+68h] [rbp-98h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-90h] BYREF
  int v70; // [rsp+78h] [rbp-88h] BYREF
  HICON v71; // [rsp+80h] [rbp-80h] BYREF
  HICON v72; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall **v73)(); // [rsp+90h] [rbp-70h] BYREF
  char v74[24]; // [rsp+98h] [rbp-68h] BYREF
  int v75; // [rsp+B0h] [rbp-50h]
  RTL_SRWLOCK *v76; // [rsp+C0h] [rbp-40h]
  int v77; // [rsp+C8h] [rbp-38h]
  char v78[48]; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v79; // [rsp+100h] [rbp+0h]
  char v80; // [rsp+108h] [rbp+8h]
  LPVOID lpMema; // [rsp+1A8h] [rbp+A8h]
  __int64 v82; // [rsp+1B0h] [rbp+B0h]
  LPVOID v83[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int16 v84; // [rsp+1D0h] [rbp+D0h] BYREF
  int v85; // [rsp+1D4h] [rbp+D4h]
  __int16 v86; // [rsp+1D8h] [rbp+D8h]
  int v87; // [rsp+1DCh] [rbp+DCh]
  __int16 v88; // [rsp+1E0h] [rbp+E0h]
  int v89; // [rsp+1E4h] [rbp+E4h]
  __int16 v90; // [rsp+1E8h] [rbp+E8h]
  int v91; // [rsp+1ECh] [rbp+ECh]
  WCHAR DestStr[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  void *retaddr; // [rsp+458h] [rbp+358h]

  v5 = a4;
  v9 = 0LL;
  *a5 = 0LL;
  sub_180120634(&v73);
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  EnterCriticalSection(v11);
  _InterlockedIncrement(lpMem + 18);
  IconW = -2147467259;
  v13 = sub_1800A0920(*((_QWORD *)lpMem + 5), a2);
  if ( dword_1806D71A4 == GetCurrentThreadId() )
    ++dword_1806D71A0;
  v67 = 0LL;
  *(_QWORD *)iIndex = 0LL;
  if ( v13 )
  {
    v15 = *((_QWORD *)lpMem + 7);
    IconW = 0;
    v67 = *(__m128i *)v13;
    *(_QWORD *)iIndex = *(_QWORD *)(v13 + 16);
    v16 = _mm_cvtsi128_si32(v67);
    v14 = (v16 & 3u) - 1;
    if ( (v16 & 3) != 1 )
    {
      if ( (v16 & 3) == 2 )
      {
        IconW = sub_1800D0680(*(void **)(v13 + 8));
        v9 = (ITEMIDLIST *)v67.m128i_i64[1];
        v16 = v67.m128i_i8[0];
      }
      else
      {
        v9 = (ITEMIDLIST *)v67.m128i_i64[1];
      }
LABEL_13:
      v5 = a4;
      goto LABEL_14;
    }
    v17 = *(const WCHAR **)(v13 + 8);
    FileNameW = PathFindFileNameW(v17);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v17[v19] );
      if ( !LCMapStringW(0x400u, 0x100u, v17, v19 + 1, DestStr, 260) )
      {
LABEL_11:
        v67.m128i_i64[1] = (__int64)v9;
        IconW = -2147024882;
        if ( v9 )
          IconW = 0;
        goto LABEL_13;
      }
      v20 = DestStr;
    }
    else
    {
      v20 = (WCHAR *)L"shell32.dll";
    }
    v9 = (ITEMIDLIST *)sub_18008F770(v15, v20);
    goto LABEL_11;
  }
  v9 = (ITEMIDLIST *)v67.m128i_i64[1];
  v16 = v67.m128i_i8[0];
LABEL_14:
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14);
  LeaveCriticalSection(v21);
  if ( IconW < 0 )
  {
    v24 = v67.m128i_i16[0];
    goto LABEL_70;
  }
  v24 = v67.m128i_i16[0];
  v23 = v67.m128i_i8[0] & 3;
  if ( (_DWORD)v23 != 1 )
  {
    v23 = (unsigned int)(v23 - 2);
    if ( !(_DWORD)v23 )
    {
      if ( v9 )
        IconW = sub_180030EB0(v9, HIWORD(iIndex[0]), a5, a3, v5);
      goto LABEL_70;
    }
    if ( (_DWORD)v23 == 1 )
      goto LABEL_68;
LABEL_70:
    v30 = a4;
    goto LABEL_71;
  }
  if ( v9 )
  {
    v25 = (v67.m128i_i8[0] & 0x10) != 0;
    if ( (v67.m128i_i8[0] & 0x20) != 0 )
      v25 |= 0x200u;
    if ( (v67.m128i_i8[0] & 0x40) != 0 )
      v25 |= 0x400u;
    v26 = v25 | 0x20;
    if ( (v67.m128i_i8[0] & 0x82) != 0 )
      v26 = v25;
    v27 = v26 | 0x800;
    if ( (v67.m128i_i16[0] & 0x100) == 0 )
      v27 = v26;
    if ( (v67.m128i_i16[0] & 0x400) != 0 )
      v27 |= 0x2000u;
    if ( (v67.m128i_i16[0] & 0x200) != 0 )
      v27 |= 0x1000u;
    v28 = v27 | 0x100;
    if ( !a4 )
      v28 = v27;
    v29 = v28 | 8;
    if ( v67.m128i_i8[0] < 0 )
      v29 = v28;
    IconW = SHDefExtractIconW(&v9->mkid.cb, iIndex[0], v29, (HICON *)a5, 0LL, a3);
  }
  v30 = a4;
  if ( !a4 )
  {
    if ( IconW != 1 )
      goto LABEL_36;
LABEL_68:
    v45 = (__int64 *)Global_WindowsStorage_Untyped_rgshil(v23, v22);
    IconW = sub_1800361B4((__int64)a5, *v45, a2, v46, (__int64)a5);
    if ( IconW < 0 )
    {
      v48 = Global_WindowsStorage_Untyped_rgshil(v23, v47);
      IconW = sub_1800361B4((__int64)a5, *(_QWORD *)(v48 + 8), a2, v49, (__int64)a5);
    }
    goto LABEL_70;
  }
LABEL_71:
  if ( IconW == 1 )
  {
    IconW = -2147467259;
    goto LABEL_73;
  }
LABEL_36:
  if ( IconW < 0 )
  {
LABEL_73:
    if ( !v30 )
    {
      if ( (v67.m128i_i8[0] & 3) == 1
        && !iIndex[0]
        && v67.m128i_i8[0] < 0
        && (ExtensionW = PathFindExtensionW(&v9->mkid.cb), CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2) )
      {
        v51 = -15;
      }
      else
      {
        v51 = -2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", v51, 0, (HICON *)a5, 0LL, a3);
      if ( IconW >= 0 )
        IconW = 1;
    }
    goto LABEL_47;
  }
  v31 = *a5;
  v32 = v24;
  v33 = 0LL;
  v72 = 0LL;
  v84 = 32;
  v85 = 77;
  v86 = 256;
  v87 = 178;
  v88 = 1024;
  v89 = 180;
  v90 = 512;
  v91 = 179;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v70) < 0 )
  {
    v34 = 0;
    v70 = 0;
  }
  else
  {
    v34 = v70;
  }
  v35 = 0LL;
  v71 = 0LL;
  v36 = (WCHAR *)&v84;
  while ( 1 )
  {
    *(_QWORD *)nIconSizea = *(_QWORD *)v36;
    if ( ((unsigned __int16)*(_QWORD *)v36 != 1024 || v34 == 1) && ((unsigned int)*(_QWORD *)v36 & v32) != 0 )
      break;
    v36 += 4;
    v23 = (unsigned __int64)DestStr;
    if ( v36 == DestStr )
      goto LABEL_43;
  }
  sub_1800C440C(&v71, 0LL, 1024LL);
  v52 = sub_18026E110(v31, nIconSizea[1], 0LL, &v71);
  IconW = v52;
  if ( v52 < 0 )
  {
    sub_18006CA9C(retaddr, 2784LL, "shell\\shell32\\iconcache.cpp", (unsigned int)v52);
    sub_18026CD58(&v71);
    DestroyIcon((HICON)*a5);
    *a5 = 0LL;
    goto LABEL_45;
  }
  v35 = v71;
LABEL_43:
  v33 = v35;
  v72 = v35;
  IconW = 0;
  if ( v35 )
  {
    DestroyIcon((HICON)*a5);
    v33 = 0LL;
    v72 = 0LL;
    *a5 = v35;
  }
LABEL_45:
  if ( v33 )
    DestroyIcon(v33);
LABEL_47:
  v37 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v23);
  EnterCriticalSection(v37);
  v38 = *((_QWORD *)lpMem + 7);
  v39 = (v16 & 3) - 1;
  if ( v39 )
  {
    if ( v39 == 1 )
      CoTaskMemFree(v9);
  }
  else if ( v38 && v9 )
  {
    sub_18008F790(v38, v9, 2LL);
  }
  if ( dword_1806D71A4 == GetCurrentThreadId() )
    --dword_1806D71A0;
  if ( _InterlockedExchangeAdd(lpMem + 18, 0xFFFFFFFF) == 1 )
  {
    sub_18026CD80(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  v41 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v40);
  LeaveCriticalSection(v41);
  UnDecorator::getTemplateArgumentList(&v73, (unsigned int)IconW);
  v73 = off_18058AE70;
  v42 = (volatile signed __int32 *)v83[0];
  if ( !v83[0] )
    goto LABEL_56;
  sub_180047360(&v73, &SRWLock);
  v42 = (volatile signed __int32 *)v83[0];
  if ( v83[0] && *(_DWORD *)v83[0] == 1 )
  {
    v53 = 1;
  }
  else
  {
    v53 = 0;
    sub_1800C0D04(v83);
    v42 = (volatile signed __int32 *)v83[0];
  }
  v43 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v42 = (volatile signed __int32 *)v83[0];
  }
  if ( v53 )
  {
LABEL_56:
    v43 = v76;
    if ( LODWORD(v76->Ptr) == 1 )
    {
      Ptr_high = HIDWORD(v76[10].Ptr);
      v66 = Ptr_high;
      v55 = 2147942974LL;
      if ( Ptr_high < 0 )
        v55 = (unsigned int)Ptr_high;
      sub_1801C6F2C(v76, v55, &v66);
      sub_1800A7E68(&v73, v66);
      v42 = (volatile signed __int32 *)v83[0];
    }
  }
  if ( v42 )
  {
    if ( _InterlockedExchangeAdd(v42, 0xFFFFFFFF) == 1 )
    {
      v56 = v83[0];
      if ( v83[0] )
      {
        sub_18026CD00((char *)v83[0] + 8);
        sub_180111ECC(v56);
      }
    }
    v83[0] = 0LL;
  }
  if ( lpMema )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMema, 0xFFFFFFFF) == 1 )
    {
      v57 = lpMema;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v57);
    }
    lpMema = 0LL;
    v82 = 0LL;
  }
  if ( v80 )
  {
    v59 = v79;
    v60 = GetProcessHeap();
    HeapFree(v60, 0, v59);
    v80 = 0;
  }
  v79 = 0LL;
  if ( v77 == 1 )
  {
    v77 = 2;
    v61 = sub_18008F344(v43, sub_18010E470);
    sub_1801E2FE0(*(_QWORD *)(v61 + 8), v78);
  }
  v77 = 3;
  if ( v75 )
    sub_1800496AC(v74);
  return (unsigned int)IconW;
}
