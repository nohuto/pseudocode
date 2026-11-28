/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C005E598
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0251894 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C005DBC8 (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C005DC68 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C005DF20 (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v5, a2);
    DeinitSubjectWithTokenPointer((__int64)v5);
    return EnterpriseContext;
  }
  return result;
}
