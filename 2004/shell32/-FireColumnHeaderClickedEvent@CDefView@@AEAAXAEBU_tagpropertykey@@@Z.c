/*
 * XREFs of ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801E6930
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801ECFD0 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA5B0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$FolderView_ColumnHeaderClicked@PEAG@FileExplorerTelemetry@@SAX$$QEAPEAG@Z @ 0x1801E14D0 (--$FolderView_ColumnHeaderClicked@PEAG@FileExplorerTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1801EAA14 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

void __fastcall CDefView::FireColumnHeaderClickedEvent(struct IViewSettings **this, const struct _tagpropertykey *a2)
{
  PWSTR v4; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszCanonicalName; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)CDefView::IsFolderViewCapabilitySupported(this, 2LL)
    && (unsigned int)IViewSettings_GetViewMode(this[163]) == 4 )
  {
    ppszCanonicalName = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszCanonicalName,
      0LL);
    PSGetNameFromPropertyKey(a2, &ppszCanonicalName);
    v4 = ppszCanonicalName;
    FileExplorerTelemetry::FolderView_ColumnHeaderClicked<unsigned short *>((__int64 *)&v4);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
}
