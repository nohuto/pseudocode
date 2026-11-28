/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802C2390
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E07CC (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801E62B0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(__int64 *a1, void **a2, int a3, int a4)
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
  HBITMAP v22; // r13
  unsigned int v23; // edi
  float v24; // xmm1_4
  const char *v25; // r9
  __int64 wSrc; // [rsp+60h] [rbp-A0h] BYREF
  int cy; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+6Ch] [rbp-94h]
  void *ppvBits; // [rsp+70h] [rbp-90h] BYREF
  HBITMAP v31; // [rsp+78h] [rbp-88h] BYREF
  void **v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 *v34; // [rsp+90h] [rbp-70h]
  HDC v35; // [rsp+98h] [rbp-68h]
  HBITMAP v36; // [rsp+A0h] [rbp-60h]
  HDC v37; // [rsp+A8h] [rbp-58h]
  _QWORD v38[2]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v33 = -2LL;
  cy = a4;
  v29 = a3;
  v32 = a2;
  v34 = a1;
  wSrc = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)*a1 + 24LL))(*a1, &wSrc, (char *)&wSrc + 4);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x504,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_35;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -HIDWORD(wSrc);
  v8 = 1;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  v35 = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_35;
  }
  ppvBits = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
  v36 = v12;
  if ( !v12 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x515,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
    DeleteDC(v10);
    goto LABEL_35;
  }
  v38[0] = 0LL;
  v38[1] = wSrc;
  v13 = 4LL * (unsigned int)wSrc;
  v14 = 0xFFFFFFFFLL;
  if ( v13 <= 0xFFFFFFFF )
    v14 = (unsigned int)v13;
  LastError = v13 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v13 > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)LastError);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_35;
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
      (void *)0x51D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)LastError);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_35;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, void *))(*(_QWORD *)*a1 + 56LL))(
          *a1,
          v38,
          v14,
          v16,
          ppvBits);
  LastError = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_35;
  }
  v18 = CreateCompatibleDC(0LL);
  v37 = v18;
  if ( !v18 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x522,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
    DeleteObject(v12);
    DeleteDC(v10);
    goto LABEL_35;
  }
  SelectObject(v10, v12);
  CompatibleBitmap = CreateCompatibleBitmap(v10, a3, cy);
  v21 = CompatibleBitmap;
  v31 = CompatibleBitmap;
  if ( CompatibleBitmap )
  {
    v22 = CompatibleBitmap;
  }
  else
  {
    v22 = 0LL;
    v8 = 0;
  }
  if ( !v8 )
  {
    v23 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x526,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v20);
    if ( v22 )
      DeleteObject(v21);
LABEL_25:
    DeleteDC(v18);
    DeleteObject(v12);
    DeleteDC(v10);
    LastError = v23;
    goto LABEL_35;
  }
  SelectObject(v18, CompatibleBitmap);
  v24 = fminf((float)v29 / (float)(int)wSrc, (float)cy / (float)SHIDWORD(wSrc));
  if ( !StretchBlt(
          v18,
          v29 / 2 - (int)(float)((float)(int)wSrc * v24) / 2,
          cy / 2 - (int)(float)((float)SHIDWORD(wSrc) * v24) / 2,
          (int)(float)((float)(int)wSrc * v24),
          (int)(float)((float)SHIDWORD(wSrc) * v24),
          v10,
          0,
          0,
          wSrc,
          SHIDWORD(wSrc),
          0xCC0020u) )
  {
    v23 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x531,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v25);
    if ( v21 )
      DeleteObject(v21);
    goto LABEL_25;
  }
  if ( v32 != (void **)&v31 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      v32,
      v21);
    v21 = 0LL;
    v31 = 0LL;
  }
  if ( v21 )
    DeleteObject(v21);
  DeleteDC(v18);
  DeleteObject(v12);
  DeleteDC(v10);
  LastError = 0;
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return LastError;
}
