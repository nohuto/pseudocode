/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C005E9B4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025B2B0 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C025C784 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     DeinitSubjectWithTokenPointer @ 0x1C005E008 (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C005E0A8 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C005E360 (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v6, 0, 0x20uLL);
  result = InitSubjectByTokenPointer(a1, v6);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v6, a2);
    DeinitSubjectWithTokenPointer((__int64)v6);
    return EnterpriseContext;
  }
  return result;
}
