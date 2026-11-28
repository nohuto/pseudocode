/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C005E3F4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025AC70 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C025C144 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     DeinitSubjectWithTokenPointer @ 0x1C005DA48 (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C005DAE8 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C005DDA0 (InitSubjectByTokenPointer.c)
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
