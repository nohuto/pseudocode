/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18002548C
 * Callers:
 *     _lambda_1767ce92012618ca4b21bf53e28f3fa9_::operator() @ 0x18008CF0C (_lambda_1767ce92012618ca4b21bf53e28f3fa9_--operator().c)
 *     _lambda_5921d625efd3ca33b512380b05209ccb_::operator() @ 0x18008F6C0 (_lambda_5921d625efd3ca33b512380b05209ccb_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180025420 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002559C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800282F8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StateRootPath; // eax
  unsigned int v8; // esi
  char *v10; // rsi
  const unsigned __int16 **v11; // r8
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  const unsigned __int16 **v15; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v15 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v15);
  v8 = StateRootPath;
  if ( StateRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath);
    return v8;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
    return 1359LL;
  v10 = (char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1);
  if ( *(_DWORD *)v10 != a2 || !v10 )
    return 1359LL;
  v11 = v15;
  v12 = *((_DWORD *)v10 + 4) + *((_DWORD *)v15 + 2) + 1;
  if ( *a4 < v12 )
  {
    *a4 = v12;
    return 2147942522LL;
  }
  *a4 = 0;
  v13 = RtlStringCchCopyW(a3, v12, *v11);
  if ( v13 < 0 )
  {
    v14 = 505LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v14,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v13,
             (int)v15);
  }
  v13 = RtlStringCchCatW(a3, v12, *((const unsigned __int16 **)v10 + 1));
  if ( v13 < 0 )
  {
    v14 = 508LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v14,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v13,
             (int)v15);
  }
  *a4 = v12;
  return 0LL;
}
