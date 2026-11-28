/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C01B1818
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C01B11E0 (DeinitSubjectWithTokenPointer.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C01B1228 (EnterpriseContextLibMemAlloc.c)
 *     GetEnterpriseContext @ 0x1C01B1280 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v4; // rbx
  PACCESS_TOKEN ClientToken; // rax
  unsigned int EnterpriseContext; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (struct _SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(0x20uLL);
  v4 = v3;
  if ( !v3 )
    return 3221225495LL;
  SeCaptureSubjectContext(v3);
  ClientToken = v4->ClientToken;
  v8[1] = v4;
  if ( !ClientToken )
    ClientToken = v4->PrimaryToken;
  v8[3] = 0LL;
  v8[2] = 0LL;
  v8[0] = ClientToken;
  EnterpriseContext = GetEnterpriseContext((__int64)v8, a2);
  DeinitSubjectWithTokenPointer((__int64)v8);
  return EnterpriseContext;
}
