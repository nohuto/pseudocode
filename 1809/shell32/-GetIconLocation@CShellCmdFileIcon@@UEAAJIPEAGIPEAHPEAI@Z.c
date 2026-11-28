/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180323DB0
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x180323D10 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011DE6C (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1801CA100 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ??$SCFIconPathLoad@AEAKAEA_N@FileExplorerTelemetry@@SAXAEAKAEA_N@Z @ 0x180323A98 (--$SCFIconPathLoad@AEAKAEA_N@FileExplorerTelemetry@@SAXAEAKAEA_N@Z.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x180324140 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // rdi
  __int64 v8; // r15
  int v9; // ebx
  __int64 v10; // rdx
  struct IUnknown *v12; // rdx
  struct IUnknown *v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // edx
  char v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v19; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR sz[344]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v6 = (const unsigned __int16 *)((char *)this + 20);
  v8 = a4;
  if ( !*((_WORD *)this + 10) )
  {
    v9 = -2147467259;
    v10 = 133LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\scffile.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  *a6 = 2;
  *a5 = 0;
  *(_WORD *)a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  v9 = SHGetPrivateProfileString(L"Shell", L"IconFile");
  if ( v9 < 0 )
  {
    v10 = 141LL;
    goto LABEL_3;
  }
  PathUnquoteSpacesW(sz);
  v18 = -1;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
  {
    v19 = -1;
    SHMapUrlToZone(v6, v12, 0x402u, &v19);
    if ( v19 < 3 )
    {
      v15 = SHMapUrlToZone(sz, v13, 1u, &v18);
      v16 = v18;
      if ( v15 < 0 )
        v16 = 0;
      v18 = v16;
    }
    else
    {
      SHMapUrlToZoneEx(sz, v13, v14, &v18);
    }
  }
  v17[0] = 1;
  if ( !v18 || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
  {
    *a5 = PathParseIconLocationW(sz);
    v9 = StringCchCopyW(a3, v8, (char *)sz);
    if ( v9 < 0 )
    {
      v10 = 171LL;
      goto LABEL_3;
    }
    v17[0] = 0;
  }
  FileExplorerTelemetry::SCFIconPathLoad<unsigned long &,bool &>((int *)&v18, (__int64)v17);
  return 0LL;
}
