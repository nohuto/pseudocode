/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C006311C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0285758 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0286BF4 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C0062764 (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C0062804 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C0062AC0 (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v5, a2);
    DeinitSubjectWithTokenPointer((__int64)v5);
    return EnterpriseContext;
  }
  return result;
}
