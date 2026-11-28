/*
 * XREFs of SrpGetEvaluationFlags @ 0x1C005EA50
 * Callers:
 *     EfspPostCreateGetUserInformation @ 0x1C025C784 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     DeinitSubjectWithTokenPointer @ 0x1C005E008 (DeinitSubjectWithTokenPointer.c)
 *     InitSubjectByTokenPointer @ 0x1C005E360 (InitSubjectByTokenPointer.c)
 *     QueryFlags @ 0x1C005E6AC (QueryFlags.c)
 */

__int64 __fastcall SrpGetEvaluationFlags(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  int v5; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  memset(v6, 0, 0x20uLL);
  result = InitSubjectByTokenPointer(a1, v6);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    if ( a2 )
    {
      *a2 = 0LL;
      v5 = QueryFlags(v6, 0LL, &v7);
      if ( v5 >= 0 )
        *a2 = v7;
    }
    else
    {
      v5 = -1073741811;
    }
    DeinitSubjectWithTokenPointer((__int64)v6);
    return (unsigned int)v5;
  }
  return result;
}
