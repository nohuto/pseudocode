/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800A2464
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005893C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     FileIconInit @ 0x1800A2450 (FileIconInit.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     IconCacheRestore @ 0x180027210 (IconCacheRestore.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180054154 (-_IsSHILInited@@YAHXZ.c)
 *     RefreshOverlayImages @ 0x1800802BC (RefreshOverlayImages.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x1800A2880 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1800AB788 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x1800AB7E0 (IconCacheDestroy.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800B933C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     IconCacheCreate @ 0x1800BACDC (IconCacheCreate.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C3F64 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800C3FD0 (-IsBiDiLocale@@YAHK@Z.c)
 *     FlushFileClass @ 0x1800C5C90 (FlushFileClass.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x18023A784 (-_ShellImageListPreload@@YAHXZ.c)
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  int v1; // esi
  unsigned int v2; // r12d
  int v3; // r15d
  void (__fastcall **v4)(struct tagSIZE *); // rbx
  struct tagSIZE *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // ebp
  int v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // edi
  char *v12; // rdx
  __int64 cx; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  DWORD *v19; // rbx
  void *v20; // rax
  unsigned int v21; // ebx
  unsigned __int16 *v22; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v24; // rdx
  void *v25; // rcx
  __int64 i; // rbx
  __int64 v27; // rax
  _RTL_CRITICAL_SECTION *v28; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v30; // rcx
  int v31; // ebx
  _DWORD *v32; // rax
  __int64 v33; // rcx
  _RTL_CRITICAL_SECTION *v34; // rax
  _DWORD *inited; // rax
  bool v36; // cl
  void *v37[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  struct tagSIZE v41[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  QueryNewMaxIcons();
  v4 = off_1805829A0;
  v5 = v41;
  v6 = 6LL;
  do
  {
    (*v4++)(v5++);
    --v6;
  }
  while ( v6 );
  v8 = SHGetCurColorRes();
  if ( !v8 )
    v8 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v8 <= 8 )
  {
    v9 = 0;
  }
  else if ( v8 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &pvData,
               &pcbData))
         || (v9 = v8, !pvData) )
  {
    v9 = 32;
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v10);
  if ( !(unsigned int)_IsSHILInited() || v8 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v11 = 0;
LABEL_21:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      v19 = (DWORD *)Global_WindowsStorage_dwThreadInitializing();
      *v19 = GetCurrentThreadId();
      IconCacheDestroy();
      FlushFileClass();
      v20 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v20, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v21 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v22)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v21 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v41, v21) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v27 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
        v25 = v37[i];
        *(_QWORD *)(i * 8 + v27) = v25;
      }
      v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v25);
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
              IconCacheRestore((unsigned int)v31 | *v32))
          || (v11 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v11 = 1;
        }
      }
      RefreshOverlayImages();
      v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v33);
      EnterCriticalSection(v34);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v2 = *inited != 0 ? v11 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v11 )
        v1 = 0;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v11;
      if ( !v11 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
          _ShellImageListTerm(v36);
      }
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
    goto LABEL_17;
  }
  v11 = 1;
  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() )
  {
    v14 = 0LL;
    do
    {
      if ( v14 >= 6 )
        break;
      v15 = Global_WindowsStorage_Untyped_rgshil(cx, v12);
      cx = (unsigned int)v41[v14].cx;
      v12 = (char *)&v41[v14] + 48LL - (_QWORD)v41;
      if ( *(_DWORD *)&v12[v15] == (_DWORD)cx )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(cx, v12);
        cx = (unsigned int)v41[v14].cy;
        if ( *(_DWORD *)(v14 * 8 + v16 + 52) == (_DWORD)cx )
          continue;
      }
      v11 = 0;
      ++v14;
    }
    while ( v11 );
    v2 = 0;
    if ( !v11 )
      goto LABEL_21;
  }
LABEL_17:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(cx);
  LeaveCriticalSection(v17);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
