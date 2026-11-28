/*
 * XREFs of WfpCopyTriggerTimeEntryList @ 0x1C0139AC8
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B78C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 */

__int64 __fastcall WfpCopyTriggerTimeEntryList(int **a1, __int64 a2)
{
  int *v2; // rdi
  __int64 v3; // rbx
  int *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 == (int *)a1 )
    return v3;
  while ( 1 )
  {
    v6 = v2;
    v2 = *(int **)v2;
    if ( v6[6] > 0 )
      break;
LABEL_6:
    if ( v2 == (int *)a1 )
      goto LABEL_10;
  }
  v12 = 0LL;
  v7 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v12);
  v3 = v7;
  if ( !v7 )
  {
    v8 = v12;
    *(_OWORD *)v12 = 0LL;
    *(_OWORD *)(v8 + 16) = 0LL;
    v9 = (_QWORD *)v12;
    *(_DWORD *)(v12 + 24) = v6[6];
    v9[2] = *((_QWORD *)v6 + 2);
    v10 = *(_QWORD **)(a2 + 8);
    if ( *v10 != a2 )
      __fastfail(3u);
    *v9 = a2;
    v9[1] = v10;
    *v10 = v9;
    *(_QWORD *)(a2 + 8) = v9;
    goto LABEL_6;
  }
  WfpReportError(v7, (int)"WfpCopyTriggerTimeEntry");
LABEL_10:
  if ( v3 )
    WfpReportError(v3, (int)"WfpCopyTriggerTimeEntryList");
  return v3;
}
