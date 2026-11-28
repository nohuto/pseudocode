/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C5120
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x1800068E4 (ImageList_Destroy.c)
 *     SHGetSetSettings @ 0x18006EB80 (SHGetSetSettings.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007A97C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800AF0AC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C1F50 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800C7934 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800C7AD8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C7C84 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto_ea_1800C7C84.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800C7FA0 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x18040FF34 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x18052FE30 (CreateCheckBoxImagelist.c)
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
  int v27; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+28h] [rbp-E0h]
  int v29[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h]
  unsigned int v31[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v32; // [rsp+50h] [rbp-B8h]
  const char *v33; // [rsp+58h] [rbp-B0h]
  int v34; // [rsp+60h] [rbp-A8h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v35; // [rsp+68h] [rbp-A0h] BYREF
  struct _IMAGELIST *v36; // [rsp+88h] [rbp-80h] BYREF
  int v37; // [rsp+90h] [rbp-78h] BYREF
  int v38; // [rsp+94h] [rbp-74h] BYREF
  _DWORD v39[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-68h]
  __int128 v41; // [rsp+B0h] [rbp-58h]
  _QWORD v42[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v3 = *((_DWORD *)this + 246) ^ a2;
  v5 = *((_QWORD *)this + 108) == 0LL;
  *((_DWORD *)this + 246) = a2;
  if ( v5 )
    return;
  v6 = 0;
  v7 = &unk_1805DE754;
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
LABEL_37:
      v8 |= *v7;
      v10 |= v7[1];
      goto LABEL_4;
    }
    if ( v17 )
      goto LABEL_37;
LABEL_4:
    v7 += 4;
  }
  LODWORD(v36) = v8;
  if ( (v3 & 0x20000) != 0 )
  {
    v9 |= 0x20000u;
    CListViewHost::UpdateIconSpacing((enum FOLDERVIEWMODE *)this);
    InvalidateRect(*((HWND *)this + 103), 0LL, 1);
    v18 = v10 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v18 = v10;
    v10 = v18;
  }
  if ( (v3 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 125) + 104LL))(*((_QWORD *)this + 125), &v37);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 1104LL))(
      *((_QWORD *)this + 108),
      v37 & (unsigned int)-((*((_DWORD *)this + 246) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v19);
  }
  if ( *((_DWORD *)this + 247) == 6 && (v3 & 0x2000000) != 0 )
  {
    v20 = *((_QWORD *)this + 108);
    v39[0] = 40;
    v39[1] = 1;
    v40 = 0LL;
    v41 = 0LL;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v20 + 904LL))(v20, v39);
    v21 = *((_QWORD *)this + 108);
    LODWORD(v40) = (*((_DWORD *)this + 246) >> 23) & 4;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v21 + 912LL))(v21, v39);
  }
  if ( (v3 & 0x1000) != 0 )
  {
    *(_DWORD *)&v35 ^= (*((_DWORD *)this + 246) ^ *(_DWORD *)&v35) & 0x1000;
    v38 = (unsigned __int16)(*(_WORD *)&v35 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v38,
      4u);
    SHGetSetSettings(&v35, 0x4000u, 1);
  }
  if ( (v3 & 0x801) != 0 )
    *((_DWORD *)this + 210) &= ~1u;
  if ( v6 )
    SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, v6);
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
              &v36);
      v26 = v36;
      if ( v25 < 0 )
        v26 = v24;
      ImageList_Destroy(v26);
    }
  }
  if ( v3 < 0 )
  {
    GetWindowLongW(*((HWND *)this + 102), -20);
    SHSetWindowBits(*((_QWORD *)this + 103), 4294967276LL, 0x2000LL);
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
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(
                *((_QWORD *)this + 108),
                0LL);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x143A,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v27,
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
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 108) + 416LL))(
                *((_QWORD *)this + 108),
                5LL);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1441,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v14,
            (int)pvData);
      }
      *(_QWORD *)v31 = retaddr;
      v33 = "_OnFolderFlagsChanged";
      LOWORD(v34) = 5189;
      v32 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v29);
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v42);
      v42[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42);
      v15 = IconLayoutEngine::UpdateIconGridSize((char *)this + 216, v42, 0LL, 0LL);
      v16 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144D,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v15);
      else
        v16 = 0;
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42);
      if ( v16 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v16,
          (int)v29,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v31,
          pvData);
      if ( *(_QWORD *)v29 )
        *(_DWORD *)(*(_QWORD *)v29 + 16LL) = HIDWORD(v30);
    }
  }
}
