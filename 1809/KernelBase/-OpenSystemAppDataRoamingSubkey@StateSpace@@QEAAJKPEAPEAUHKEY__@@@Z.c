/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800912C0
 * Callers:
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180003868 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000FEF0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000FF44 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180090B54 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x1800911CC (_lambda_b20319b4d2e6f49124a35ca7b2693175_--operator().c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180018160 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     RegOpenKeyExW @ 0x180028780 (RegOpenKeyExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x180071A10 (FreeEnvironmentStringsW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800822A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, REGSAM a2, HKEY *a3)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v6; // edi
  unsigned __int64 v7; // rdi
  char *Heap; // rax
  WCHAR *v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  WCHAR *v14; // rax
  unsigned __int64 v15; // r8
  char *v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  signed __int64 v19; // r9
  __int16 v20; // ax
  char *v21; // rax
  HKEY *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  int phkResult; // [rsp+20h] [rbp-38h]
  char **v27; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY v30; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v30 = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(
                                  this,
                                  &hKey,
                                  (struct StateSpace::BucketRootPath **)&v27);
  v6 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath);
    goto LABEL_33;
  }
  v7 = *((unsigned int *)v27 + 2) + 5LL;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7);
  v9 = (WCHAR *)Heap;
  if ( !Heap )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4BE,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_31;
  }
  v10 = RtlStringCchCopyW(Heap, v7, *v27);
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 1217LL;
LABEL_29:
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v12,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v11,
            phkResult);
    goto LABEL_30;
  }
  v11 = 3221225485LL;
  if ( v7 > 0x7FFFFFFF )
    goto LABEL_13;
  v13 = v7;
  v14 = v9;
  do
  {
    if ( !*v14 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 );
  v11 = 3221225485LL;
  if ( v13 )
  {
    v11 = 0LL;
    v15 = v7 - v13;
  }
  else
  {
LABEL_13:
    v15 = 0LL;
  }
  if ( (int)v11 < 0 )
    goto LABEL_28;
  v16 = (char *)&v9[v15];
  v17 = v7 - v15;
  if ( v7 != v15 )
  {
    v18 = 2147483646LL;
    v19 = (char *)L"\\PSR" - v16;
    do
    {
      if ( !v18 )
        break;
      v20 = *(_WORD *)&v16[v19];
      if ( !v20 )
        break;
      *(_WORD *)v16 = v20;
      --v18;
      v16 += 2;
      --v17;
    }
    while ( v17 );
  }
  v21 = v16 - 2;
  v11 = 2147483653LL;
  if ( v17 )
  {
    v21 = v16;
    v11 = 0LL;
  }
  *(_WORD *)v21 = 0;
  if ( !v17 )
  {
LABEL_28:
    v12 = 1219LL;
    goto LABEL_29;
  }
  v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v30);
  v23 = RegOpenKeyExW(hKey, v9, 0, a2, v22);
  if ( v23 == 2 )
  {
    v6 = -2147024894;
    goto LABEL_31;
  }
  if ( !v23 )
  {
    v6 = 0;
    *a3 = v30;
    v30 = 0LL;
    goto LABEL_31;
  }
  v24 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x4CA,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v23);
LABEL_30:
  v6 = v24;
LABEL_31:
  if ( v9 )
    FreeEnvironmentStringsW(v9);
LABEL_33:
  if ( v30 )
    RegCloseKey(v30);
  return v6;
}
