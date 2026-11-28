/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18009D200 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018098 (ImageList_Destroy.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18002972C (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18002AD70 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C0B4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002C260 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_18002C260.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x180086CA8 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A0CF0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180410194 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x18052DF30 (CreateCheckBoxImagelist.c)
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
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  int v17; // edx
  int v18; // eax
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rcx
  LONG WindowLongW; // eax
  __int64 v23; // rax
  struct _IMAGELIST *v24; // rsi
  int v25; // eax
  struct _IMAGELIST *v26; // rcx
  LONG v27; // eax
  int v28; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+28h] [rbp-E0h]
  int v30[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h]
  unsigned int v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v33; // [rsp+50h] [rbp-B8h]
  const char *v34; // [rsp+58h] [rbp-B0h]
  int v35; // [rsp+60h] [rbp-A8h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v36; // [rsp+68h] [rbp-A0h] BYREF
  struct _IMAGELIST *v37; // [rsp+88h] [rbp-80h] BYREF
  int v38; // [rsp+90h] [rbp-78h] BYREF
  int v39; // [rsp+94h] [rbp-74h] BYREF
  _DWORD v40[12]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v41[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v3 = *((_DWORD *)this + 246) ^ a2;
  v5 = *((_QWORD *)this + 108) == 0LL;
  *((_DWORD *)this + 246) = a2;
  if ( v5 )
    return;
  v6 = 0;
  v7 = &unk_1805DC0E4;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  for ( i = 0; i < 8; ++i )
  {
    if ( (v3 & *(v7 - 1)) == 0 )
      goto LABEL_4;
    v6 |= *v7;
    v9 |= v7[1];
    v17 = v7[2];
    if ( (a2 & *(v7 - 1)) != 0 )
    {
      if ( v17 )
        goto LABEL_4;
LABEL_42:
      v8 |= *v7;
      v10 |= v7[1];
      goto LABEL_4;
    }
    if ( v17 )
      goto LABEL_42;
LABEL_4:
    v7 += 4;
  }
  LODWORD(v37) = v8;
  if ( (v3 & 0x20000) != 0 )
  {
    v9 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 103), 0LL, 1);
    v18 = v10 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v18 = v10;
    v10 = v18;
  }
  if ( (v3 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 125) + 104LL))(*((_QWORD *)this + 125), &v38);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 1104LL))(
      *((_QWORD *)this + 108),
      v38 & (unsigned int)-((*((_DWORD *)this + 246) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v19);
  }
  if ( *((_DWORD *)this + 247) == 6 && (v3 & 0x2000000) != 0 )
  {
    memset_0(v40, 0, 0x28uLL);
    v20 = *((_QWORD *)this + 108);
    v40[0] = 40;
    v40[1] = 1;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v20 + 904LL))(v20, v40);
    v21 = *((_QWORD *)this + 108);
    v40[2] = (*((_DWORD *)this + 246) >> 23) & 4;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v21 + 912LL))(v21, v40);
  }
  if ( (v3 & 0x1000) != 0 )
  {
    *(_DWORD *)&v36 ^= (*((_DWORD *)this + 246) ^ *(_DWORD *)&v36) & 0x1000;
    v39 = (unsigned __int16)(*(_WORD *)&v36 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v39,
      4u);
    SHGetSetSettings(&v36, 0x4000u, 1);
  }
  if ( (v3 & 0x801) != 0 )
    *((_DWORD *)this + 210) &= ~1u;
  if ( v6 )
    SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, v6, (unsigned int)v37);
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
    v23 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    v24 = (struct _IMAGELIST *)v23;
    if ( v23 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 108) + 48LL))(
              *((_QWORD *)this + 108),
              2LL,
              v23,
              &v37);
      v26 = v37;
      if ( v25 < 0 )
        v26 = v24;
      ImageList_Destroy(v26);
    }
  }
  if ( v3 < 0 )
  {
    v27 = GetWindowLongW(*((HWND *)this + 102), -20);
    SHSetWindowBits(
      *((_QWORD *)this + 103),
      4294967276LL,
      0x2000LL,
      (unsigned __int8)((v27 & 0x400000) != 0 && *((_DWORD *)this + 246) >= 0) << 13);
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
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(
                *((_QWORD *)this + 108),
                0LL);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1439,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v28);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x143D,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      if ( (*((_BYTE *)this + 984) & 4) != 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 108) + 416LL))(
                *((_QWORD *)this + 108),
                5LL);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1440,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v14);
      }
      *(_QWORD *)v32 = retaddr;
      v34 = "_OnFolderFlagsChanged";
      LOWORD(v35) = 5188;
      v33 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v30);
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v41);
      v41[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v41);
      v15 = IconLayoutEngine::UpdateIconGridSize((const struct WorkAreaWithDPI **)this + 27, (__int64)v41, 0, 0);
      v16 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5196LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v15);
      else
        v16 = 0;
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v41);
      if ( v16 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v16,
          (int)v30,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v32,
          pvData);
      if ( *(_QWORD *)v30 )
        *(_DWORD *)(*(_QWORD *)v30 + 16LL) = HIDWORD(v31);
    }
  }
}
