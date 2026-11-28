/*
 * XREFs of ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180457CE4
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804582D4 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     GetFileDescription @ 0x1801F5740 (GetFileDescription.c)
 *     SetDlgItemTextWithToolTip @ 0x180353918 (SetDlgItemTextWithToolTip.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803DBC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CAX_NW.c)
 *     ?IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z @ 0x180457B64 (-IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180457F2C (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 */

void __fastcall SetFriendlyNameText(
        const unsigned __int16 *a1,
        struct CFilePropSheetPage *a2,
        struct IAssocInfo *a3,
        int a4)
{
  bool v7; // al
  HWND DlgItem; // rax
  BOOL v9; // eax
  int v10; // [rsp+30h] [rbp-248h] BYREF
  int v11[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v10 = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           32LL,
           Buffer,
           &v10) < 0 )
      LoadStringW(g_hinst, 0x711Cu, Buffer, 260);
  }
  else
  {
    v11[0] = 260;
    wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::ReportUsageToService((__int64)a1);
    v7 = IsPartialCloudFilePathReparsePoint(a1);
    if ( !a1 || !*a1 || v7 || !(unsigned int)GetFileDescription((__int64)a1, (__int64)Buffer, (__int64)v11) )
      StringCchCopyW((char *)Buffer, 260LL, (char *)a2 + 664);
  }
  SetDlgItemTextWithToolTip(*((HWND *)a2 + 2), 13153, Buffer, (HWND *)a2 + 82);
  DlgItem = GetDlgItem(*((HWND *)a2 + 2), 13155);
  v9 = IsWindowEnabled(DlgItem);
  SizeOpensWithTextBox(a2, a4, v9);
}
