/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x180259DCC
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180278C10 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(__int64 *a1, HGDIOBJ *a2, int a3, int a4)
{
  int v6; // eax
  unsigned int LastError; // ebx
  char v8; // di
  HDC CompatibleDC; // rax
  HDC v10; // rsi
  const char *v11; // r9
  HBITMAP v12; // r14
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  HDC v18; // r15
  HBITMAP CompatibleBitmap; // rax
  const char *v20; // r9
  HBITMAP v21; // rbx
  unsigned int v22; // edi
  float v23; // xmm1_4
  const char *v24; // r9
  DWORD v25; // edi
  __int64 wSrc; // [rsp+64h] [rbp-9Ch] BYREF
  int v29; // [rsp+6Ch] [rbp-94h]
  HGDIOBJ ho; // [rsp+70h] [rbp-90h]
  void *ppvBits; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v32[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v32[1] = -2LL;
  v29 = a3;
  v32[2] = a1;
  wSrc = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)*a1 + 24LL))(*a1, &wSrc, (char *)&wSrc + 4);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1274LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_37;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -HIDWORD(wSrc);
  v8 = 1;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  v32[3] = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1285LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_37;
  }
  ppvBits = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
  v32[4] = v12;
  if ( !v12 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50B,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
    DeleteDC(v10);
    goto LABEL_37;
  }
  v33[0] = 0LL;
  v33[1] = wSrc;
  v13 = 4LL * (unsigned int)wSrc;
  v14 = 0xFFFFFFFFLL;
  if ( v13 <= 0xFFFFFFFF )
    v14 = (unsigned int)v13;
  LastError = v13 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v13 > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1296LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)LastError);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_37;
  }
  v15 = HIDWORD(wSrc) * (unsigned __int64)(unsigned int)v14;
  v16 = 0xFFFFFFFFLL;
  if ( v15 <= 0xFFFFFFFF )
    v16 = (unsigned int)v15;
  LastError = v15 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v15 > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1299LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)LastError);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_37;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, void *))(*(_QWORD *)*a1 + 56LL))(
          *a1,
          v33,
          v14,
          v16,
          ppvBits);
  LastError = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1300LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_37;
  }
  v18 = CreateCompatibleDC(0LL);
  v32[5] = v18;
  if ( !v18 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1304LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_37;
  }
  SelectObject(v10, v12);
  CompatibleBitmap = CreateCompatibleBitmap(v10, v29, a4);
  v21 = CompatibleBitmap;
  v32[0] = CompatibleBitmap;
  if ( CompatibleBitmap )
  {
    ho = CompatibleBitmap;
  }
  else
  {
    ho = 0LL;
    v8 = 0;
  }
  if ( !v8 )
  {
    v22 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x51C,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v20);
    if ( ho )
      DeleteObject(v21);
LABEL_25:
    DeleteDC(v18);
    DeleteObject(v12);
    DeleteDC(v10);
    LastError = v22;
    goto LABEL_37;
  }
  SelectObject(v18, CompatibleBitmap);
  v23 = fminf((float)v29 / (float)(int)wSrc, (float)a4 / (float)SHIDWORD(wSrc));
  if ( !StretchBlt(
          v18,
          v29 / 2 - (int)(float)((float)(int)wSrc * v23) / 2,
          a4 / 2 - (int)(float)((float)SHIDWORD(wSrc) * v23) / 2,
          (int)(float)((float)(int)wSrc * v23),
          (int)(float)((float)SHIDWORD(wSrc) * v23),
          v10,
          0,
          0,
          wSrc,
          SHIDWORD(wSrc),
          0xCC0020u) )
  {
    v22 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x527,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v24);
    if ( v21 )
      DeleteObject(v21);
    goto LABEL_25;
  }
  if ( a2 != v32 )
  {
    ho = *a2;
    if ( ho )
    {
      v25 = GetLastError();
      DeleteObject(ho);
      SetLastError(v25);
    }
    *a2 = v21;
    v21 = 0LL;
    v32[0] = 0LL;
  }
  if ( v21 )
    DeleteObject(v21);
  DeleteDC(v18);
  DeleteObject(v12);
  DeleteDC(v10);
  LastError = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return LastError;
}
