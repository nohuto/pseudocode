/*
 * XREFs of SrpGetEvaluationFlags @ 0x1C0063904
 * Callers:
 *     EfspPostCreateGetUserInformation @ 0x1C02883D4 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C0062EC4 (DeinitSubjectWithTokenPointer.c)
 *     InitSubjectByTokenPointer @ 0x1C0063220 (InitSubjectByTokenPointer.c)
 *     QueryFlags @ 0x1C006356C (QueryFlags.c)
 */

__int64 __fastcall SrpGetEvaluationFlags(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  int v4; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  memset(v5, 0, 32);
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      *a2 = 0LL;
      v4 = QueryFlags(v5, 0LL, &v6);
      if ( v4 >= 0 )
        *a2 = v6;
    }
    else
    {
      v4 = -1073741811;
    }
    DeinitSubjectWithTokenPointer((__int64)v5);
    return (unsigned int)v4;
  }
  return result;
}
