/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804DAED8
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804DB0A4 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804DB160 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180025120 (DPA_DeleteAllPtrs.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_EnumCallback @ 0x1800AEF70 (DPA_EnumCallback.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804D9500 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1804D9C80 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1804DB378 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804DB6EC (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CModifiedState::SetWallpaper(CFileSource **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  struct _DPA *v6; // rcx
  const unsigned __int16 *v7; // rdx
  int EntryForMonitor; // eax
  char *Ptr; // rax
  int appended; // eax
  unsigned int v11; // esi
  int CurrentUserSid; // eax
  unsigned int v13; // edi
  PSID v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  DWORD LengthSid; // eax
  NTSTATUS v18; // eax
  PSID pSid; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)this |= 1u;
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(this[2], (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0LL);
      v6 = this[2];
      if ( v6 )
        g_pfn_DPA_DeleteAllPtrs(v6);
    }
    v7 = &pszStart;
    goto LABEL_13;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v7 = a2;
LABEL_13:
    appended = CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
    goto LABEL_14;
  }
  Ptr = (char *)g_pfn_DPA_GetPtr(this[2], EntryForMonitor);
  if ( !a3 )
    a3 = (unsigned __int16 *)&pszStart;
  appended = StringCchCopyW(Ptr, 260LL, (char *)a3);
LABEL_14:
  v11 = appended;
  if ( appended < 0 )
    return v11;
  pSid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&pSid);
  v13 = CurrentUserSid;
  v14 = pSid;
  if ( CurrentUserSid >= 0 )
  {
    if ( IsValidSid(pSid) )
    {
      LengthSid = GetLengthSid(v14);
      v18 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0LL, v14, LengthSid, 0LL);
      v13 = v18 | 0x10000000;
      if ( v18 < 0 )
      {
        v15 = v13;
        v16 = 244LL;
        goto LABEL_20;
      }
    }
    if ( v14 )
      LocalFree(v14);
    return v11;
  }
  v15 = (unsigned int)CurrentUserSid;
  v16 = 235LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)v15);
  if ( v14 )
    LocalFree(v14);
  return v13;
}
