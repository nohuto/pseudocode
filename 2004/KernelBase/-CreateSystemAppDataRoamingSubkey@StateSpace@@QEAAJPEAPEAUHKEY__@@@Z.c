/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800E3EE0
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E306C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800E47B0 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180010228 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800708C4 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     FreeEnvironmentStringsW @ 0x180070A20 (FreeEnvironmentStringsW.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800E1A20 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x1800E379C (_lambda_dd979fa21bdb19f317a3bfcbc979a129_--operator().c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned __int64 v5; // rbx
  WCHAR *Heap; // rax
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  unsigned __int64 v10; // r8
  LPWCH v11; // rcx
  unsigned __int64 v12; // rdx
  const wchar_t *v13; // r10
  WCHAR *v14; // r8
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  WCHAR *v17; // rax
  int v18; // eax
  char *v20; // [rsp+28h] [rbp-58h]
  struct StateSpace::BucketRootPath *v21; // [rsp+40h] [rbp-40h] BYREF
  HKEY v22; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v23[6]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v25; // [rsp+B8h] [rbp+38h] BYREF
  LPWCH penv; // [rsp+C0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+48h] BYREF

  v22 = 0LL;
  hKey = 0LL;
  v25 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((char **)this, &v22, &v21);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x508,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (__int64)"GetStructuredSystemAppDataPath",
      v20);
    goto LABEL_30;
  }
  v5 = *((unsigned int *)v21 + 2) + 5LL;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
  penv = Heap;
  if ( !Heap )
  {
    LODWORD(v20) = v5;
    StructuredSystemAppDataPath = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x510,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %u",
      v20);
    goto LABEL_28;
  }
  v7 = RtlStringCchCopyW((char *)Heap, v5, *(char **)v21);
  if ( v7 < 0 )
  {
    LODWORD(v20) = v5;
    v8 = wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x514,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v7,
           (__int64)"RtlStringCchCopyW %u",
           v20);
LABEL_27:
    StructuredSystemAppDataPath = v8;
    goto LABEL_28;
  }
  v9 = v5 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
  if ( v5 > 0x7FFFFFFF )
    goto LABEL_13;
  v10 = v5;
  v11 = penv;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v9 = v10 == 0 ? (const char *)0xC000000DLL : 0LL;
  if ( v10 )
    v12 = v5 - v10;
  else
LABEL_13:
    v12 = 0LL;
  if ( (int)v9 < 0 )
    goto LABEL_26;
  v13 = L"\\PSR";
  v14 = &penv[v12];
  v15 = v5 - v12;
  if ( v5 != v12 )
  {
    v16 = 2147483646LL;
    do
    {
      if ( !v16 )
        break;
      if ( !*v13 )
        break;
      *v14++ = *v13++;
      --v16;
      --v15;
    }
    while ( v15 );
  }
  v17 = v14 - 1;
  if ( v15 )
    v17 = v14;
  *v17 = 0;
  v9 = v15 == 0 ? (const char *)0x80000005LL : 0LL;
  if ( !v15 )
  {
LABEL_26:
    LODWORD(v20) = v5;
    v8 = wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x518,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           v9,
           (__int64)"RtlStringCchCatW %u",
           v20);
    goto LABEL_27;
  }
  v23[4] = this;
  v23[0] = &v22;
  v23[1] = &penv;
  v23[2] = &hKey;
  v23[3] = &v25;
  v18 = lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator()((__int64)v23);
  StructuredSystemAppDataPath = v18;
  if ( v18 >= 0 )
  {
    StructuredSystemAppDataPath = 0;
    *a2 = hKey;
    hKey = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5AD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v18,
      (__int64)"Package %ws %ws",
      *((const char **)this + 3),
      penv);
  }
LABEL_28:
  if ( penv )
    FreeEnvironmentStringsW(penv);
LABEL_30:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)StructuredSystemAppDataPath;
}
