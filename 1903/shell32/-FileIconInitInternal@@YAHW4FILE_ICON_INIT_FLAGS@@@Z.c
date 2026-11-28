/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18007B154
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005DB30 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x18005E6B0 (Shell_GetCachedImageIndexW.c)
 *     FileIconInit @ 0x18007B140 (FileIconInit.c)
 * Callees:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     RefreshOverlayImages @ 0x18007B5FC (RefreshOverlayImages.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007B888 (-_IsSHILInited@@YAHXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18007B8E0 (-QueryNewMaxIcons@@YAHXZ.c)
 *     IconCacheCreate @ 0x18007C99C (IconCacheCreate.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18007CEE0 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     IconCacheRestore @ 0x18007D804 (IconCacheRestore.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18008C63C (-_ShellImageListTerm@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x18008C694 (IconCacheDestroy.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800A2830 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A289C (-IsBiDiLocale@@YAHK@Z.c)
 *     FlushFileClass @ 0x1800A3C80 (FlushFileClass.c)
 *     IsDesktopExplorerProcess @ 0x1800BDD20 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x180240ADC (-_ShellImageListPreload@@YAHXZ.c)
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
  DWORD *v18; // rbx
  void *v19; // rax
  unsigned int v20; // ebx
  unsigned __int16 *v21; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v23; // rdx
  void *v24; // rcx
  __int64 i; // rbx
  __int64 v26; // rax
  _RTL_CRITICAL_SECTION *v27; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v29; // rcx
  int v30; // ebx
  _DWORD *v31; // rax
  _RTL_CRITICAL_SECTION *v32; // rax
  _DWORD *inited; // rax
  bool v34; // cl
  void *v35[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  struct tagSIZE v39[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  QueryNewMaxIcons();
  v4 = off_1805852B8;
  v5 = v39;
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
      v18 = (DWORD *)Global_WindowsStorage_dwThreadInitializing();
      *v18 = GetCurrentThreadId();
      IconCacheDestroy();
      FlushFileClass();
      v19 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v19, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v7;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v8;
      if ( v7 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v20 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v21)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v20 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v39, v20) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v26 = Global_WindowsStorage_Untyped_rgshil(v24, v23);
        v24 = v35[i];
        *(_QWORD *)(i * 8 + v26) = v24;
      }
      v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v27);
      if ( (unsigned int)IsDesktopExplorerProcess() )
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
          || (v30 = (unsigned int)IsBiDiLocalizedSystemEx(v29) != 0 ? 0x2000 : 0,
              v31 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              (unsigned int)IconCacheRestore((unsigned int)v30 | *v31))
          || (v10 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v10 = 1;
        }
      }
      RefreshOverlayImages();
      v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v32);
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
          _ShellImageListTerm(v34);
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
      cx = (unsigned int)v39[v13].cx;
      v11 = (char *)&v39[v13] + 48LL - (_QWORD)v39;
      if ( *(_DWORD *)&v11[v14] == (_DWORD)cx )
      {
        v15 = Global_WindowsStorage_Untyped_rgshil(cx, v11);
        cx = (unsigned int)v39[v13].cy;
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
