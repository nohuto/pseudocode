/*
 * XREFs of ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180253EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800AAEB4 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1800AB030 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801FD520 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRegion(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  int CurrentDisplayCoordinates; // eax
  HRGN RectRgn; // rax
  HRGN v8; // rbx
  __int64 v9; // rdi
  int updated; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  HRGN hRgn; // [rsp+38h] [rbp-18h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+98h] [rbp+48h] BYREF

  hWnd[1] = (HWND)-2LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( !*((_QWORD *)this + 9) )
  {
    v3 = -2147418113;
    v4 = 2147549183LL;
    v5 = 898LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v4);
    goto LABEL_24;
  }
  v21 = 0;
  v19 = 0;
  v20 = 0;
  v18 = 0;
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(this, &v21, &v19, &v20, &v18);
  v3 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = (unsigned int)CurrentDisplayCoordinates;
    v5 = 902LL;
    goto LABEL_5;
  }
  hRgn = 0LL;
  RectRgn = CreateRectRgn(0, 0, v20 - v21, v18 - v19);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
    (void **)&hRgn,
    RectRgn);
  v8 = hRgn;
  if ( !hRgn )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38C,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_22;
  }
  v14 = 0LL;
  v9 = *((_QWORD *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  updated = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v14);
  v3 = updated;
  if ( updated < 0 )
  {
    v11 = 912LL;
LABEL_18:
    v12 = (unsigned int)updated;
    goto LABEL_19;
  }
  hWnd[0] = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v14 + 24LL))(v14, hWnd);
  v3 = updated;
  if ( updated < 0 )
  {
    v11 = 916LL;
    goto LABEL_18;
  }
  if ( hWnd[0] )
  {
    if ( SetWindowRgn(hWnd[0], v8, 1) )
    {
      v8 = 0LL;
      updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                  (GamingOverlayExperienceManager *)((char *)this - 128),
                  1);
      v3 = updated;
      if ( updated >= 0 )
      {
        v3 = 0;
        goto LABEL_21;
      }
      v11 = 925LL;
      goto LABEL_18;
    }
    v3 = -2147467259;
    v12 = 2147500037LL;
    v11 = 920LL;
  }
  else
  {
    v3 = -2147418113;
    v12 = 2147549183LL;
    v11 = 917LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v12);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_22:
  if ( v8 )
    DeleteObject(v8);
LABEL_24:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v3;
}
