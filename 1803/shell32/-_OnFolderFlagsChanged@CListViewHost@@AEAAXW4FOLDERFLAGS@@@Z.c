/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18039E8E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_Destroy @ 0x18002348C (ImageList_Destroy.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_efbab69a8f906035c0332e5aa2b81e61_::operator() @ 0x18039AD10 (_lambda_efbab69a8f906035c0332e5aa2b81e61_--operator().c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x1803A62C8 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A6318 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1803A6888 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     CreateCheckBoxImagelist @ 0x1804B4074 (CreateCheckBoxImagelist.c)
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
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LONG WindowLongW; // eax
  __int64 v18; // rax
  struct _IMAGELIST *v19; // rsi
  int v20; // eax
  struct _IMAGELIST *v21; // rcx
  LONG v22; // eax
  int v23; // edx
  int v24; // eax
  int updated; // eax
  bool v26; // dl
  int v27; // eax
  int v28; // eax
  CListViewHost *v29; // [rsp+38h] [rbp-69h] BYREF
  int v30[2]; // [rsp+40h] [rbp-61h] BYREF
  int v31; // [rsp+4Ch] [rbp-55h]
  unsigned int v32[2]; // [rsp+50h] [rbp-51h] BYREF
  const char *v33; // [rsp+58h] [rbp-49h]
  const char *v34; // [rsp+60h] [rbp-41h]
  __int16 v35; // [rsp+68h] [rbp-39h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v36; // [rsp+70h] [rbp-31h] BYREF
  struct _IMAGELIST *v37; // [rsp+90h] [rbp-11h] BYREF
  int v38; // [rsp+98h] [rbp-9h] BYREF
  struct DiagnosticsInfo pvData; // [rsp+9Ch] [rbp-5h] BYREF
  int v40; // [rsp+A4h] [rbp+3h]
  int v41; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = *((_DWORD *)this + 246) ^ a2;
  v5 = *((_QWORD *)this + 108) == 0LL;
  *((_DWORD *)this + 246) = a2;
  if ( v5 )
    return;
  v6 = 0;
  v7 = &unk_18059A814;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  for ( i = 0; i < 8; ++i )
  {
    if ( (v3 & *(v7 - 1)) == 0 )
      goto LABEL_9;
    v6 |= *v7;
    v9 |= v7[1];
    v12 = v7[2];
    if ( (a2 & *(v7 - 1)) == 0 )
    {
      if ( !v12 )
        goto LABEL_9;
LABEL_8:
      v8 |= *v7;
      v10 |= v7[1];
      goto LABEL_9;
    }
    if ( !v12 )
      goto LABEL_8;
LABEL_9:
    v7 += 4;
  }
  LODWORD(v37) = v8;
  if ( (v3 & 0x20000) != 0 )
  {
    v9 |= 0x20000u;
    CListViewHost::UpdateIconSpacing((HWND *)this);
    InvalidateRect(*((HWND *)this + 103), 0LL, 1);
    v13 = v10 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v13 = v10;
    v10 = v13;
  }
  if ( (v3 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 125) + 104LL))(*((_QWORD *)this + 125), &v38);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 1104LL))(
      *((_QWORD *)this + 108),
      v38 & (unsigned int)-((*((_DWORD *)this + 246) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v14);
  }
  if ( *((_DWORD *)this + 247) == 6 && (v3 & 0x2000000) != 0 )
  {
    memset_0(&pvData.flags, 0, 0x28uLL);
    v15 = *((_QWORD *)this + 108);
    pvData.flags = 40;
    v40 = 1;
    (*(void (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v15 + 904LL))(v15, &pvData.flags);
    v16 = *((_QWORD *)this + 108);
    v41 = (*((_DWORD *)this + 246) >> 23) & 4;
    (*(void (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v16 + 912LL))(v16, &pvData.flags);
  }
  if ( (v3 & 0x1000) != 0 )
  {
    *(_DWORD *)&v36 ^= (*((_DWORD *)this + 246) ^ *(_DWORD *)&v36) & 0x1000;
    pvData.cost = (unsigned __int16)(*(_WORD *)&v36 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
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
  if ( (*((_DWORD *)this + 246) & v3 & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 102), -20);
    v18 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    v19 = (struct _IMAGELIST *)v18;
    if ( v18 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 108) + 48LL))(
              *((_QWORD *)this + 108),
              2LL,
              v18,
              &v37);
      v21 = v37;
      if ( v20 < 0 )
        v21 = v19;
      ImageList_Destroy(v21);
    }
  }
  if ( v3 < 0 )
  {
    v22 = GetWindowLongW(*((HWND *)this + 102), -20);
    SHSetWindowBits(
      *((_QWORD *)this + 103),
      4294967276LL,
      0x2000LL,
      (unsigned __int8)((v22 & 0x400000) != 0 && *((_DWORD *)this + 246) >= 0) << 13);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v23 = *((_DWORD *)this + 246);
    if ( *((_BYTE *)this + 428) != ((v23 & 4) != 0) || *((_BYTE *)this + 429) != (v23 & 1) )
    {
      *((_BYTE *)this + 429) = v23 & 1;
      *((_BYTE *)this + 428) = (v23 & 4) != 0;
      if ( (*((_BYTE *)this + 984) & 1) != 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(
                *((_QWORD *)this + 108),
                0LL);
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x143B,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v24);
      }
      updated = CListViewHost::UpdateIconSpacing((HWND *)this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x143F,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      if ( (*((_BYTE *)this + 984) & 4) != 0 )
      {
        v27 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 108) + 416LL))(
                *((_QWORD *)this + 108),
                5LL);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1442,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v27);
      }
      *(_QWORD *)v32 = retaddr;
      v34 = "_OnFolderFlagsChanged";
      v35 = 5190;
      v29 = this;
      v33 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v30, v26);
      v28 = lambda_efbab69a8f906035c0332e5aa2b81e61_::operator()(&v29);
      if ( v28 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v28,
          (__int64)v30,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v32);
      if ( *(_QWORD *)v30 )
        *(_DWORD *)(*(_QWORD *)v30 + 16LL) = v31;
    }
  }
}
