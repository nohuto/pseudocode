/*
 * XREFs of sub_1800CD1AC @ 0x1800CD1AC
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 * Callees:
 *     SHELL32_RefreshOverlayImages_0 @ 0x1800334FC (SHELL32_RefreshOverlayImages_0.c)
 *     sub_1800340E4 @ 0x1800340E4 (sub_1800340E4.c)
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHELL32_IconCacheCreate_0 @ 0x18008E6CC (SHELL32_IconCacheCreate_0.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 *     sub_1800CD5C8 @ 0x1800CD5C8 (sub_1800CD5C8.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_1800CD834 @ 0x1800CD834 (sub_1800CD834.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800CEC34 @ 0x1800CEC34 (sub_1800CEC34.c)
 *     SHELL32_IconCacheDestroy_0 @ 0x1800CEEAC (SHELL32_IconCacheDestroy_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026850C @ 0x18026850C (sub_18026850C.c)
 *     sub_1802685D4 @ 0x1802685D4 (sub_1802685D4.c)
 */

__int64 __fastcall sub_1800CD1AC(char a1)
{
  int v1; // esi
  unsigned int v2; // r12d
  int v3; // r15d
  __int64 (__fastcall **v4)(); // rbx
  char *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // ebp
  int v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // edi
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  DWORD CurrentThreadId; // ebx
  void *v20; // rax
  unsigned int v21; // ebx
  LANGID ThreadUILanguage; // ax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 i; // rbp
  void *v26; // rbx
  _RTL_CRITICAL_SECTION *v27; // rax
  _DWORD *SysIcon; // rax
  int v29; // ebx
  _DWORD *v30; // rax
  __int64 v31; // rcx
  _RTL_CRITICAL_SECTION *v32; // rax
  _DWORD *inited; // rax
  void *v34[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  char v38[48]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  sub_1800CD5C8();
  v4 = off_1805B03F8;
  v5 = v38;
  v6 = 6LL;
  do
  {
    ((void (__fastcall *)(char *))*v4)(v5);
    v5 += 8;
    ++v4;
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
  if ( !(unsigned int)sub_180035F10() || v8 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v11 = 0;
LABEL_21:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      SHELL32_IconCacheDestroy_0();
      sub_1800CEC34();
      v20 = (void *)Global_WindowsStorage_afNotRedirected();
      memset(v20, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v21 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)sub_1800CD7C8()
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)sub_1800CD834(ThreadUILanguage)) )
      {
        v21 |= 0x2000u;
      }
      if ( (int)sub_1800340E4(v38, v21) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v26 = v34[i];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v24, v23) + i * 8) = v26;
      }
      v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v24);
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
      if ( (unsigned int)SHELL32_IconCacheCreate_0() )
      {
        if ( !v3
          || (v29 = (unsigned int)sub_1800CD7C8() != 0 ? 0x2000 : 0,
              v30 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              SHELL32_IconCacheRestore_0((unsigned int)v29 | *v30))
          || (v11 = 0, (unsigned int)sub_18026850C()) )
        {
          v11 = 1;
        }
      }
      SHELL32_RefreshOverlayImages_0();
      v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v31);
      EnterCriticalSection(v32);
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
          sub_1802685D4();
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
      if ( v14 >= 48 )
        break;
      v15 = Global_WindowsStorage_Untyped_rgshil(v13, v12);
      v13 = *(unsigned int *)&v38[v14];
      v12 = &v38[v14 + 48LL - (_QWORD)v38];
      if ( *(_DWORD *)&v12[v15] == (_DWORD)v13 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v13, v12);
        v13 = *(unsigned int *)&v38[v14 + 4];
        if ( *(_DWORD *)(v14 + v16 + 52) == (_DWORD)v13 )
          continue;
      }
      v11 = 0;
      v14 += 8LL;
    }
    while ( v11 );
    v2 = 0;
    if ( !v11 )
      goto LABEL_21;
  }
LABEL_17:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v17);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
