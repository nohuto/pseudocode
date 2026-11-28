/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800CA098
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C9ED0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18001AAE0 (ImageList_Destroy.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007FCC0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     SHGetSetSettings @ 0x180082860 (SHGetSetSettings.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BA860 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800CC98C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_8c094faa8d43fcfd4e1687c22c3f02de_::operator() @ 0x180127EB8 (_lambda_8c094faa8d43fcfd4e1687c22c3f02de_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180431EBC (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x180559D28 (CreateCheckBoxImagelist.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v4; // edi
  unsigned int v5; // r13d
  int v6; // r8d
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  int v11; // edx
  int v12; // eax
  int v13; // edx
  LONG WindowLongW; // eax
  __int64 v15; // rsi
  int v16; // eax
  struct _IMAGELIST *v17; // rcx
  int v18; // edx
  int v19; // eax
  int updated; // eax
  int v21; // eax
  int v22; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+28h] [rbp-79h]
  CListViewHost *v24; // [rsp+38h] [rbp-69h] BYREF
  int v25[2]; // [rsp+40h] [rbp-61h] BYREF
  int v26; // [rsp+4Ch] [rbp-55h]
  unsigned int v27[2]; // [rsp+50h] [rbp-51h] BYREF
  const char *v28; // [rsp+58h] [rbp-49h]
  const char *v29; // [rsp+60h] [rbp-41h]
  __int16 v30; // [rsp+68h] [rbp-39h]
  struct _IMAGELIST *v31; // [rsp+70h] [rbp-31h] BYREF
  int v32; // [rsp+78h] [rbp-29h] BYREF
  struct DiagnosticsInfo v33; // [rsp+7Ch] [rbp-25h] BYREF
  int v34; // [rsp+84h] [rbp-1Dh]
  __int128 v35; // [rsp+88h] [rbp-19h]
  __int128 v36; // [rsp+98h] [rbp-9h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v37; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v4 = *((_DWORD *)this + 250) ^ a2;
  *((_DWORD *)this + 250) = a2;
  if ( !*((_QWORD *)this + 110) )
    return;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = &unk_18060F8F4;
  do
  {
    if ( (v4 & *(v10 - 1)) == 0 )
      goto LABEL_9;
    v5 |= *v10;
    v7 |= v10[1];
    v11 = v10[2];
    if ( (a2 & *(v10 - 1)) == 0 )
    {
      if ( !v11 )
        goto LABEL_9;
LABEL_8:
      v6 |= *v10;
      v8 |= v10[1];
      goto LABEL_9;
    }
    if ( !v11 )
      goto LABEL_8;
LABEL_9:
    ++v9;
    v10 += 4;
  }
  while ( v9 < 8 );
  LODWORD(v31) = v6;
  if ( (v4 & 0x20000) != 0 )
  {
    v7 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 105), 0LL, 1);
    v12 = v8 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v12 = v8;
    v8 = v12;
  }
  if ( (v4 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 127) + 104LL))(*((_QWORD *)this + 127), &v32);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 110) + 1104LL))(
      *((_QWORD *)this + 110),
      v32 & (unsigned int)-((*((_DWORD *)this + 250) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 214) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v13);
  }
  if ( *((_DWORD *)this + 251) == 6 && (v4 & 0x2000000) != 0 )
  {
    v35 = 0LL;
    v36 = 0LL;
    v33.flags = 40;
    v34 = 1;
    (*(void (__fastcall **)(_QWORD, ULONG *))(**((_QWORD **)this + 110) + 904LL))(*((_QWORD *)this + 110), &v33.flags);
    LODWORD(v35) = (*((_DWORD *)this + 250) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, ULONG *))(**((_QWORD **)this + 110) + 912LL))(*((_QWORD *)this + 110), &v33.flags);
  }
  if ( (v4 & 0x1000) != 0 )
  {
    *(_DWORD *)&v37 ^= (*((_DWORD *)this + 250) ^ *(_DWORD *)&v37) & 0x1000;
    v33.cost = (unsigned __int16)(*(_WORD *)&v37 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v33,
      4u);
    SHGetSetSettings(&v37, 0x4000u, 1);
  }
  if ( (v4 & 0x801) != 0 )
    *((_DWORD *)this + 214) &= ~1u;
  if ( v5 )
    SHSetWindowBits(*((_QWORD *)this + 105), 4294967280LL, v5);
  if ( (v4 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 250) &= 0xF3FFFFFF;
  }
  else if ( (v4 & 0x4000000) != 0 )
  {
    *((_DWORD *)this + 250) &= 0xF7FBFFFF;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 250) &= 0xFBFBFFFF;
  }
  if ( (v4 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(this);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 110) + 648LL))(
      *((_QWORD *)this + 110),
      v7,
      v8,
      0LL);
  if ( (*((_DWORD *)this + 250) & v4 & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 104), -20);
    v15 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    if ( v15 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 110) + 48LL))(
              *((_QWORD *)this + 110),
              2LL,
              v15,
              &v31);
      v17 = v31;
      if ( v16 < 0 )
        v17 = (struct _IMAGELIST *)v15;
      ImageList_Destroy(v17);
    }
  }
  if ( v4 < 0 )
  {
    GetWindowLongW(*((HWND *)this + 104), -20);
    SHSetWindowBits(*((_QWORD *)this + 105), 4294967276LL, 0x2000LL);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v18 = *((_DWORD *)this + 250) & 1;
    if ( *((_BYTE *)this + 436) != ((*((_DWORD *)this + 250) & 4) != 0) || *((unsigned __int8 *)this + 437) != v18 )
    {
      *((_BYTE *)this + 436) = (*((_DWORD *)this + 250) & 4) != 0;
      *((_BYTE *)this + 437) = v18;
      if ( (*((_BYTE *)this + 1000) & 1) != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 110) + 424LL))(
                *((_QWORD *)this + 110),
                0LL);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1440,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v19,
            (int)pvData);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1444,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated,
          (int)pvData);
      if ( (*((_BYTE *)this + 1000) & 4) != 0 )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 110) + 416LL))(
                *((_QWORD *)this + 110),
                5LL);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1447,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v21,
            (int)pvData);
      }
      v24 = this;
      *(_QWORD *)v27 = retaddr;
      v28 = "shell\\shell32\\listviewhost.cpp";
      v29 = "_OnFolderFlagsChanged";
      v30 = 5195;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25);
      v22 = lambda_8c094faa8d43fcfd4e1687c22c3f02de_::operator()(&v24);
      if ( v22 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v22,
          (int)v25,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v27,
          pvData);
      if ( *(_QWORD *)v25 )
        *(_DWORD *)(*(_QWORD *)v25 + 16LL) = v26;
    }
  }
}
