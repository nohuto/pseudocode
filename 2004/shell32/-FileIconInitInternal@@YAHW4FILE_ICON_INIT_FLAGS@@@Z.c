/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C
 * Callers:
 *     FileIconInit @ 0x1800393D0 (FileIconInit.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18003AA08 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     RefreshOverlayImages @ 0x18003301C (RefreshOverlayImages.c)
 *     IconCacheDestroy @ 0x1800393FC (IconCacheDestroy.c)
 *     FlushFileClass @ 0x18003A6D8 (FlushFileClass.c)
 *     IsDesktopExplorerProcess @ 0x18003A9E0 (IsDesktopExplorerProcess.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18003B1A8 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18003B3A8 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18003B414 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheCreate @ 0x18003BE1C (IconCacheCreate.c)
 *     IconCacheRestore @ 0x18003C5E0 (IconCacheRestore.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18004D0F4 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18004E040 (-_IsSHILInited@@YAHXZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802677A0 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x180267868 (-_ShellImageListTerm@@YAX_N@Z.c)
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  int v1; // esi
  unsigned int v2; // r12d
  int v3; // r15d
  void (__fastcall **v4)(struct tagSIZE *); // rbx
  struct tagSIZE *v5; // rdi
  __int64 v6; // rbp
  int v7; // ebp
  int v8; // r14d
  _RTL_CRITICAL_SECTION *v9; // rax
  unsigned int v10; // edi
  char *v11; // rdx
  __int64 cx; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  _RTL_CRITICAL_SECTION *v16; // rax
  DWORD CurrentThreadId; // ebx
  __int64 v19; // rcx
  void *v20; // rax
  unsigned int v21; // ebx
  unsigned __int16 *v22; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 i; // rbp
  void *v27; // rbx
  _RTL_CRITICAL_SECTION *v28; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v30; // rcx
  int v31; // ebx
  _DWORD *v32; // rax
  _RTL_CRITICAL_SECTION *v33; // rax
  _DWORD *inited; // rax
  bool v35; // cl
  void *v36[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  struct tagSIZE v40[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  QueryNewMaxIcons();
  v4 = off_1805AFBA0;
  v5 = v40;
  v6 = 6LL;
  do
  {
    (*v4++)(v5++);
    --v6;
  }
  while ( v6 );
  v7 = SHGetCurColorRes();
  if ( !v7 )
    v7 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v7 <= 8 )
  {
    v8 = 0;
  }
  else if ( v7 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &pvData,
               &pcbData))
         || (v8 = v7, !pvData) )
  {
    v8 = 32;
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v9);
  if ( !(unsigned int)_IsSHILInited() || v7 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v10 = 0;
LABEL_21:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      IconCacheDestroy();
      FlushFileClass(v19);
      v20 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v20, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v7;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v8;
      if ( v7 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v21 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v22)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v21 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v40, v21) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v27 = v36[i];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v25, v24) + i * 8) = v27;
      }
      v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v28);
      if ( IsDesktopExplorerProcess() )
        v3 = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
      {
        SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
        if ( v3 )
          *SysIcon = 48;
        else
          *SysIcon = 3;
      }
      if ( (unsigned int)IconCacheCreate() )
      {
        if ( !v3
          || (v31 = (unsigned int)IsBiDiLocalizedSystemEx(v30) != 0 ? 0x2000 : 0,
              v32 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              (unsigned int)IconCacheRestore((unsigned int)v31 | *v32))
          || (v10 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v10 = 1;
        }
      }
      RefreshOverlayImages();
      v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v33);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v2 = *inited != 0 ? v10 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v10 )
        v1 = 0;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v10;
      if ( !v10 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
          _ShellImageListTerm(v35);
      }
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
    goto LABEL_17;
  }
  v10 = 1;
  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() )
  {
    v13 = 0LL;
    do
    {
      if ( v13 >= 6 )
        break;
      v14 = Global_WindowsStorage_Untyped_rgshil(cx, v11);
      cx = (unsigned int)v40[v13].cx;
      v11 = (char *)&v40[v13] + 48LL - (_QWORD)v40;
      if ( *(_DWORD *)&v11[v14] == (_DWORD)cx )
      {
        v15 = Global_WindowsStorage_Untyped_rgshil(cx, v11);
        cx = (unsigned int)v40[v13].cy;
        if ( *(_DWORD *)(v13 * 8 + v15 + 52) == (_DWORD)cx )
          continue;
      }
      v10 = 0;
      ++v13;
    }
    while ( v10 );
    v2 = 0;
    if ( !v10 )
      goto LABEL_21;
  }
LABEL_17:
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v16);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v10;
}
