/*
 * XREFs of sub_1804A3144 @ 0x1804A3144
 * Callers:
 *     sub_1804A4850 @ 0x1804A4850 (sub_1804A4850.c)
 *     sub_1804A4C98 @ 0x1804A4C98 (sub_1804A4C98.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18008AA28 @ 0x18008AA28 (sub_18008AA28.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801FD660 @ 0x1801FD660 (sub_1801FD660.c)
 *     sub_18020F2DC @ 0x18020F2DC (sub_18020F2DC.c)
 *     sub_18038EE30 @ 0x18038EE30 (sub_18038EE30.c)
 *     sub_1804339BC @ 0x1804339BC (sub_1804339BC.c)
 *     sub_1804A2FF4 @ 0x1804A2FF4 (sub_1804A2FF4.c)
 *     sub_1804A3BD4 @ 0x1804A3BD4 (sub_1804A3BD4.c)
 *     sub_1804A3D00 @ 0x1804A3D00 (sub_1804A3D00.c)
 *     sub_1804A3F54 @ 0x1804A3F54 (sub_1804A3F54.c)
 *     sub_1804A41E0 @ 0x1804A41E0 (sub_1804A41E0.c)
 *     sub_1804A4340 @ 0x1804A4340 (sub_1804A4340.c)
 *     sub_1804A4470 @ 0x1804A4470 (sub_1804A4470.c)
 *     sub_1804A4494 @ 0x1804A4494 (sub_1804A4494.c)
 *     sub_1804A4C5C @ 0x1804A4C5C (sub_1804A4C5C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804A3144(__int64 a1)
{
  IUnknown *v2; // rax
  IUnknown *v3; // rdi
  int v4; // eax
  signed int v5; // r14d
  HCURSOR CursorW; // rax
  int v7; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  int v9; // eax
  __int64 v10; // rbx
  char *v11; // rax
  unsigned int v12; // r12d
  unsigned __int64 v13; // r13
  BOOL v14; // r15d
  WCHAR *v15; // rbx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  UINT v19; // edx
  const WCHAR *v20; // r8
  const WCHAR *v21; // r8
  __int64 v22; // r9
  DWORD FileAttributesW; // r15d
  DWORD v24; // r15d
  int v25; // eax
  __int64 v26; // r15
  int v27; // eax
  WCHAR *v28; // rcx
  HGLOBAL v29; // rcx
  int v31; // [rsp+38h] [rbp-D0h]
  int v32; // [rsp+3Ch] [rbp-CCh]
  __int64 v33; // [rsp+40h] [rbp-C8h]
  BOOL v34; // [rsp+48h] [rbp-C0h]
  __int128 v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v38; // [rsp+70h] [rbp-98h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  HCURSOR hCursor; // [rsp+80h] [rbp-88h]
  HGLOBAL v41[2]; // [rsp+88h] [rbp-80h] BYREF
  HGLOBAL v42[2]; // [rsp+98h] [rbp-70h]
  __int128 v43; // [rsp+A8h] [rbp-60h]
  HWND phwnd; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v45; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v47; // [rsp+D0h] [rbp-38h]
  int v48; // [rsp+D8h] [rbp-30h]
  __int64 v49; // [rsp+E0h] [rbp-28h] BYREF
  STGMEDIUM hMem; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v51; // [rsp+100h] [rbp-8h] BYREF
  __int64 v52; // [rsp+108h] [rbp+0h]
  int v53; // [rsp+110h] [rbp+8h]
  int v54; // [rsp+114h] [rbp+Ch]
  int v55; // [rsp+118h] [rbp+10h]
  int v56; // [rsp+120h] [rbp+18h] BYREF
  LPCWSTR lpFileName; // [rsp+128h] [rbp+20h] BYREF
  STGMEDIUM v58; // [rsp+130h] [rbp+28h] BYREF
  __int128 v59; // [rsp+148h] [rbp+40h]
  int v60; // [rsp+158h] [rbp+50h]
  int v61; // [rsp+15Ch] [rbp+54h]
  int v62; // [rsp+160h] [rbp+58h]
  _BYTE v63[36]; // [rsp+168h] [rbp+60h] BYREF
  DWORD v64; // [rsp+18Ch] [rbp+84h]
  unsigned int v65; // [rsp+1A8h] [rbp+A0h]
  unsigned int v66; // [rsp+1ACh] [rbp+A4h]
  WCHAR pszStart[260]; // [rsp+1B0h] [rbp+A8h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+600h] [rbp+4F8h]

  v33 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v2 = (IUnknown *)sub_18020F2DC(5954 - (unsigned int)(*(_DWORD *)(a1 + 48) != 1));
  v3 = v2;
  *(_QWORD *)&v35 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))v2->lpVtbl[1].QueryInterface)(
      v2,
      *(_QWORD *)(a1 + 16),
      0LL,
      2LL,
      0LL);
    LoadStringW(hInstance, 5978 - (*(_DWORD *)(a1 + 48) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v3->lpVtbl[3].AddRef)(v3, 2LL, Buffer, 0LL, 0LL);
  }
  sub_18008AA28(*(_DWORD *)(a1 + 56), (__int64)&stru_1805FDD10, &v49);
  v4 = *(_DWORD *)(a1 + 48);
  v59 = 0LL;
  v60 = 1;
  v61 = v4;
  v62 = 1;
  memset(&v58, 0, sizeof(v58));
  v5 = sub_1804A3F54(&v58);
  if ( v5 >= 0 )
  {
    v31 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v3 )
    {
      v33 = sub_1804A3D00(&v58);
      v36 = v33;
      if ( (_QWORD)v59 )
        v7 = *(_DWORD *)(v59 + 4);
      else
        v7 = *(_DWORD *)(*((_QWORD *)&v59 + 1) + 4LL);
      lpVtbl = v3->lpVtbl;
      if ( (v7 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v3, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v3);
        ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
        v3 = 0LL;
        *(_QWORD *)&v35 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v3, &phwnd) < 0 )
      phwnd = *(HWND *)(a1 + 16);
    *(_OWORD *)v41 = 0LL;
    *(_OWORD *)v42 = 0LL;
    v43 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v51 = word_1806D54C0;
    v52 = 0LL;
    v53 = 1;
    v54 = -1;
    v55 = 1;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, STGMEDIUM *))(**(_QWORD **)(a1 + 32) + 24LL))(
           *(_QWORD *)(a1 + 32),
           &v51,
           &hMem);
    v10 = v9;
    v56 = v9;
    if ( v9 >= 0 )
    {
      v11 = (char *)GlobalLock(hMem.hBitmap);
      *(_QWORD *)(a1 + 112) = v11;
      if ( v11 )
        *(_QWORD *)(a1 + 112) = v11 + 8;
    }
    v32 = 0;
    v12 = 0;
    v39 = v10;
    v13 = *((_QWORD *)&v35 + 1);
    while ( 1 )
    {
      if ( v12 >= (unsigned int)sub_1804A4470(&v58)
        || (v5 = sub_1804A3BD4(&v58, *(_QWORD *)(a1 + 24), v12, v63), v5 < 0) )
      {
LABEL_86:
        if ( v41[0] )
          GlobalFree(v41[0]);
        v29 = v42[1];
        if ( v42[1] )
          GlobalFree(v42[1]);
        if ( v56 >= 0 )
          sub_180005D84((__int64)v29, &hMem);
        if ( !v5 )
          v5 = v32 == 0;
        SetCursor(hCursor);
        if ( v5 >= 0 )
        {
          v56 = *(_DWORD *)(a1 + 48);
          sub_180005070(*(__int64 **)(a1 + 32), word_1806D54CE, &v56, 4u);
          v56 = *(_DWORD *)(a1 + 48);
          sub_180005070(*(__int64 **)(a1 + 32), word_1806D54E0, &v56, 4u);
        }
        break;
      }
      lpFileName = 0LL;
      if ( (int)sub_18038EE30(*(_QWORD *)(a1 + 24), (__int64)pszStart, (void **)&lpFileName) < 0 )
      {
        v5 = -2147024774;
        v28 = (WCHAR *)lpFileName;
        if ( !lpFileName )
          goto LABEL_86;
        goto LABEL_85;
      }
      v34 = !StrChrW_0(pszStart, 0x5Cu) && !StrChrW_0(pszStart, 0x2Fu);
      v14 = (v63[0] & 4) != 0 && (v64 & 0x10) != 0;
      v15 = (WCHAR *)lpFileName;
      v5 = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, lpFileName, 5u);
      v16 = sub_1804A4470(&v58);
      v17 = sub_1804A4494(phwnd, v63, v16 - v12 - 1, v15, v41) - 2;
      if ( !v17 )
      {
        *(_DWORD *)(a1 + 48) = 0;
        v12 = sub_1804A4470(&v58) - 1;
        v5 = -2147023673;
        goto LABEL_77;
      }
      v18 = v17 - 4;
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          *(_DWORD *)(a1 + 48) = 0;
          goto LABEL_77;
        }
      }
      else
      {
        ++v32;
      }
      if ( v3 )
      {
        v19 = 5974;
        if ( *(_DWORD *)(a1 + 48) != 1 )
          v19 = 5976;
        LoadStringW(hInstance, v19, Buffer, 260);
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        sub_18002F98C((__int64)&v45, (__int64)Buffer, pszStart);
        v20 = &::pszStart;
        if ( v45 )
          v20 = v45;
        ((void (__fastcall *)(IUnknown *, __int64, const WCHAR *, __int64, _QWORD))v3->lpVtbl[3].AddRef)(
          v3,
          1LL,
          v20,
          1LL,
          0LL);
        sub_1800B14A0((__int64)&v45);
        v46 = -1LL;
        v47 = -1LL;
        sub_1804A2FF4(*(_QWORD *)(a1 + 24), (char **)&v45);
        v21 = &::pszStart;
        if ( v45 )
          v21 = v45;
        ((void (__fastcall *)(IUnknown *, __int64, const WCHAR *, __int64, _QWORD))v3->lpVtbl[3].AddRef)(
          v3,
          2LL,
          v21,
          1LL,
          0LL);
        sub_1800B14A0((__int64)&v45);
      }
      if ( v14 )
      {
        v5 = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v15, 1u);
        if ( v5 < 0 )
          goto LABEL_80;
        if ( (v63[0] & 4) != 0 )
        {
          FileAttributesW = GetFileAttributesW(v15);
          if ( FileAttributesW == -1 )
          {
            sub_1801FD660((int)retaddr, 739, (int)"shell\\shell32\\copyfgd.cpp", v22);
            v24 = v64;
          }
          else
          {
            v24 = v64 | FileAttributesW;
          }
          SetFileAttributesW(v15, v24);
        }
        if ( *(_QWORD *)(a1 + 128) )
        {
          if ( !(unsigned __int8)sub_1804A4C5C(v15) )
          {
            v25 = ProtectFileToIdentity(v15, *(_QWORD *)(a1 + 128), 1LL);
            if ( v25 < 0 )
              sub_1801E13B8((int)retaddr, 747, (int)"shell\\shell32\\copyfgd.cpp", v25);
          }
        }
        v26 = v33;
      }
      else
      {
        if ( v5 < 0 )
          goto LABEL_83;
        IUnknown_SetSite(*(IUnknown **)(a1 + 32), v3);
        LOWORD(v45) = word_1806D54B6;
        v46 = 0LL;
        v47 = __PAIR64__(v12, v60);
        v48 = 13;
        v5 = sub_1804339BC(*(__int64 **)(a1 + 32), (__int64)&v45, v15, (__int64)v63, &v35);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 128) )
          {
            if ( !(unsigned __int8)sub_1804A4C5C(v15) )
            {
              v27 = ProtectFileToIdentity(v15, *(_QWORD *)(a1 + 128), 1LL);
              if ( v27 < 0 )
                sub_1801E13B8((int)retaddr, 772, (int)"shell\\shell32\\copyfgd.cpp", v27);
            }
          }
        }
        IUnknown_SetSite(*(IUnknown **)(a1 + 32), 0LL);
        v3 = (IUnknown *)v35;
        if ( v5 == -2147023673 )
        {
          v33 = v36;
          v13 = *((_QWORD *)&v35 + 1);
          if ( (_QWORD)v35 )
          {
            v37 = __PAIR64__(v65, v66);
            v13 = __PAIR64__(v65, v66) + *((_QWORD *)&v35 + 1);
            *((_QWORD *)&v35 + 1) = v13;
            (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)v35 + 72LL))(v35, v13, v36);
            if ( ((unsigned int (__fastcall *)(IUnknown *))v3->lpVtbl[2].AddRef)(v3) )
              goto LABEL_81;
          }
          v5 = 0;
          goto LABEL_77;
        }
        if ( v5 < 0 )
        {
LABEL_83:
          sub_1804A41E0(v5);
LABEL_80:
          *(_DWORD *)(a1 + 48) = 0;
LABEL_81:
          if ( !v15 )
            goto LABEL_86;
          v28 = v15;
LABEL_85:
          CoTaskMemFree(v28);
          goto LABEL_86;
        }
        v26 = v36;
        v33 = v36;
        v13 = *((_QWORD *)&v35 + 1);
      }
      if ( v34 && *(_BYTE *)(a1 + 52) )
      {
        *(_DWORD *)(a1 + 120) = v31;
        if ( v39 >= 0 && 8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 120) + 1) > GlobalSize(hMem.hBitmap) )
          *(_QWORD *)(a1 + 112) = 0LL;
        if ( v49 )
          sub_1804A4340(a1, v49, v15);
        ++v31;
      }
      if ( v3 )
      {
        v38 = __PAIR64__(v65, v66);
        v13 += __PAIR64__(v65, v66);
        *((_QWORD *)&v35 + 1) = v13;
        ((void (__fastcall *)(IUnknown *, unsigned __int64, __int64))v3->lpVtbl[3].QueryInterface)(v3, v13, v26);
        if ( ((unsigned int (__fastcall *)(IUnknown *))v3->lpVtbl[2].AddRef)(v3) )
        {
          v5 = -2147023673;
          goto LABEL_81;
        }
      }
LABEL_77:
      if ( v15 )
        CoTaskMemFree(v15);
      ++v12;
    }
  }
  if ( v49 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  if ( v3 )
  {
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl[1].AddRef)(v3);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  if ( v58.tymed == 1 && v58.hBitmap )
    GlobalUnlock(v58.hBitmap);
  ReleaseStgMedium(&v58);
  return (unsigned int)v5;
}
