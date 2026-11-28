/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800297E0
 * Callers:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006EC98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007D85C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007D944 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     _lambda_6a85d19182fa0babbe75577f6b957767_::operator() @ 0x18007DCEC (_lambda_6a85d19182fa0babbe75577f6b957767_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180029260 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // rdi
  PVOID Heap; // rax
  const WCHAR *v7; // rbx
  int v8; // eax
  int v9; // r10d
  unsigned __int64 v10; // rcx
  const WCHAR *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  signed __int64 v16; // r9
  __int16 v17; // ax
  HKEY v18; // rsi
  unsigned int v19; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  DWORD LastError; // edi
  unsigned int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-38h]
  HKEY v26; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  struct StateSpace::BucketRootPath *v30; // [rsp+78h] [rbp+20h] BYREF

  v26 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v26, &v30);
  v4 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath);
    goto LABEL_29;
  }
  v5 = *((unsigned int *)v30 + 2) + 5LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
  P = Heap;
  v7 = (const WCHAR *)Heap;
  if ( !Heap )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4BD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_27;
  }
  v8 = RtlStringCchCopyW((char *)Heap, v5, *(char **)v30);
  if ( v8 < 0 )
  {
    v21 = (unsigned int)v8;
    v22 = 1216LL;
  }
  else
  {
    v9 = 0;
    if ( v5 > 0x7FFFFFFF )
      v9 = -1073741811;
    if ( v9 >= 0 )
    {
      v10 = v5;
      v11 = v7;
      v9 = 0;
      while ( *v11 )
      {
        ++v11;
        if ( !--v10 )
          goto LABEL_36;
      }
      if ( v10 )
      {
        v12 = v5 - v10;
        goto LABEL_13;
      }
LABEL_36:
      v9 = -1073741811;
    }
    v12 = 0LL;
LABEL_13:
    if ( v9 >= 0 )
    {
      v13 = (char *)&v7[v12];
      v9 = 0;
      v14 = v5 - v12;
      if ( v5 == v12 )
        goto LABEL_38;
      v15 = 2147483646LL;
      v16 = (char *)L"\\PSR" - v13;
      while ( v15 )
      {
        v17 = *(_WORD *)&v13[v16];
        if ( !v17 )
          break;
        *(_WORD *)v13 = v17;
        --v15;
        v13 += 2;
        if ( !--v14 )
          goto LABEL_38;
      }
      if ( !v14 )
      {
LABEL_38:
        v13 -= 2;
        v9 = -2147483643;
      }
      *(_WORD *)v13 = 0;
      if ( v9 >= 0 )
      {
        v18 = hKey;
        if ( hKey )
        {
          LastError = GetLastError();
          RegCloseKey(v18);
          SetLastError_0(LastError);
        }
        hKey = 0LL;
        v19 = RegOpenKeyExInternalW(v26, v7, (__int64)&hKey, 0LL);
        if ( v19 == 2 )
        {
          v4 = -2147024894;
          goto LABEL_27;
        }
        if ( !v19 )
        {
          v4 = 0;
          *a2 = hKey;
          hKey = 0LL;
          goto LABEL_27;
        }
        v24 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x4C9,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v19,
                v25);
        goto LABEL_42;
      }
    }
    v21 = (unsigned int)v9;
    v22 = 1218LL;
  }
  v24 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)v22,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v21);
LABEL_42:
  v4 = v24;
LABEL_27:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_29:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
