/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800787B0
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x180078600 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005398C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062B54 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18006F1AC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180079FE4 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18007A188 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007A334 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto_ea_18007A334.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18007A650 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x18040F894 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x18052F890 (CreateCheckBoxImagelist.c)
 */

void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v3; // edi
  bool v5; // zf
  unsigned int v6; // r13d
  _DWORD *v7; // rax
  int v8; // r8d
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  unsigned int i; // ecx
  int v12; // edx
  int updated; // eax
  bool v14; // dl
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  int v18; // edx
  int v19; // eax
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rcx
  LONG WindowLongW; // eax
  __int64 v24; // rax
  struct _IMAGELIST *v25; // rsi
  int v26; // eax
  struct _IMAGELIST *v27; // rcx
  LONG v28; // eax
  int v29; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+28h] [rbp-E0h]
  int v31[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C8h]
  unsigned int v33[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v34; // [rsp+50h] [rbp-B8h]
  const char *v35; // [rsp+58h] [rbp-B0h]
  int v36; // [rsp+60h] [rbp-A8h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v37; // [rsp+68h] [rbp-A0h] BYREF
  struct _IMAGELIST *v38; // [rsp+88h] [rbp-80h] BYREF
  int v39; // [rsp+90h] [rbp-78h] BYREF
  int v40; // [rsp+94h] [rbp-74h] BYREF
  _DWORD v41[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-68h]
  __int128 v43; // [rsp+B0h] [rbp-58h]
  _QWORD v44[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v3 = *((_DWORD *)this + 246) ^ a2;
  v5 = *((_QWORD *)this + 108) == 0LL;
  *((_DWORD *)this + 246) = a2;
  if ( v5 )
    return;
  v6 = 0;
  v7 = &unk_1805DE4F4;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  for ( i = 0; i < 8; ++i )
  {
    if ( (v3 & *(v7 - 1)) == 0 )
      goto LABEL_4;
    v6 |= *v7;
    v9 |= v7[1];
    v18 = v7[2];
    if ( (a2 & *(v7 - 1)) != 0 )
    {
      if ( v18 )
        goto LABEL_4;
LABEL_37:
      v8 |= *v7;
      v10 |= v7[1];
      goto LABEL_4;
    }
    if ( v18 )
      goto LABEL_37;
LABEL_4:
    v7 += 4;
  }
  LODWORD(v38) = v8;
  if ( (v3 & 0x20000) != 0 )
  {
    v9 |= 0x20000u;
    CListViewHost::UpdateIconSpacing((enum FOLDERVIEWMODE *)this);
    InvalidateRect(*((HWND *)this + 103), 0LL, 1);
    v19 = v10 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v19 = v10;
    v10 = v19;
  }
  if ( (v3 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 125) + 104LL))(*((_QWORD *)this + 125), &v39);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 1104LL))(
      *((_QWORD *)this + 108),
      v39 & (unsigned int)-((*((_DWORD *)this + 246) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v20);
  }
  if ( *((_DWORD *)this + 247) == 6 && (v3 & 0x2000000) != 0 )
  {
    v21 = *((_QWORD *)this + 108);
    v41[0] = 40;
    v41[1] = 1;
    v42 = 0LL;
    v43 = 0LL;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v21 + 904LL))(v21, v41);
    v22 = *((_QWORD *)this + 108);
    LODWORD(v42) = (*((_DWORD *)this + 246) >> 23) & 4;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v22 + 912LL))(v22, v41);
  }
  if ( (v3 & 0x1000) != 0 )
  {
    *(_DWORD *)&v37 ^= (*((_DWORD *)this + 246) ^ *(_DWORD *)&v37) & 0x1000;
    v40 = (unsigned __int16)(*(_WORD *)&v37 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v40,
      4u);
    SHGetSetSettings(&v37, 0x4000u, 1);
  }
  if ( (v3 & 0x801) != 0 )
    *((_DWORD *)this + 210) &= ~1u;
  if ( v6 )
    SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, v6, (unsigned int)v38);
  if ( (v3 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 246) &= 0xF3FFFFFF;
  }
  else if ( (v3 & 0x4000000) != 0 )
  {
    *((_DWORD *)this + 246) &= 0xF7FBFFFF;
  }
  else if ( (v3 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 246) &= 0xFBFBFFFF;
  }
  if ( (v3 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(this);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
      *((_QWORD *)this + 108),
      v9,
      v10,
      0LL);
  if ( (v3 & 0x4000000) != 0 && (*((_DWORD *)this + 246) & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 102), -20);
    v24 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    v25 = (struct _IMAGELIST *)v24;
    if ( v24 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 108) + 48LL))(
              *((_QWORD *)this + 108),
              2LL,
              v24,
              &v38);
      v27 = v38;
      if ( v26 < 0 )
        v27 = v25;
      ImageList_Destroy(v27);
    }
  }
  if ( v3 < 0 )
  {
    v28 = GetWindowLongW(*((HWND *)this + 102), -20);
    SHSetWindowBits(
      *((_QWORD *)this + 103),
      4294967276LL,
      0x2000LL,
      (unsigned __int8)((v28 & 0x400000) != 0 && *((_DWORD *)this + 246) >= 0) << 13);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v12 = *((_DWORD *)this + 246);
    if ( *((_BYTE *)this + 428) != ((v12 & 4) != 0) || *((_BYTE *)this + 429) != (v12 & 1) )
    {
      *((_BYTE *)this + 428) = (*((_DWORD *)this + 246) & 4) != 0;
      *((_BYTE *)this + 429) = v12 & 1;
      if ( (*((_BYTE *)this + 984) & 1) != 0 )
      {
        v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(
                *((_QWORD *)this + 108),
                0LL);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x143A,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v29,
            (int)pvData);
      }
      updated = CListViewHost::UpdateIconSpacing((enum FOLDERVIEWMODE *)this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x143E,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated,
          (int)pvData);
      if ( (*((_BYTE *)this + 984) & 4) != 0 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 108) + 416LL))(
                *((_QWORD *)this + 108),
                5LL);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1441,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v15,
            (int)pvData);
      }
      *(_QWORD *)v33 = retaddr;
      v35 = "_OnFolderFlagsChanged";
      LOWORD(v36) = 5189;
      v34 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v31, v14);
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v44);
      v44[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
      v16 = IconLayoutEngine::UpdateIconGridSize((char *)this + 216, v44, 0LL, 0LL);
      v17 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144D,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v16);
      else
        v17 = 0;
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
      if ( v17 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v17,
          (int)v31,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v33,
          pvData);
      if ( *(_QWORD *)v31 )
        *(_DWORD *)(*(_QWORD *)v31 + 16LL) = HIDWORD(v32);
    }
  }
}
