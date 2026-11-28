/*
 * XREFs of _lambda_bded44322bcbf04dc8d7e953291a0fa8_::operator() @ 0x1800143E8
 * Callers:
 *     CreateStateContainer @ 0x180014370 (CreateStateContainer.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x1800144AC (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 */

__int64 __fastcall lambda_bded44322bcbf04dc8d7e953291a0fa8_::operator()(__int64 **a1)
{
  __int64 v2; // r8
  __int64 *v3; // r9
  int *v4; // rcx
  int v5; // eax
  int v6; // ebx
  const char *v8; // rax
  __int64 v9; // rdx
  char *v10; // [rsp+28h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-38h]
  __int64 *v12; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v15; // [rsp+90h] [rbp+20h] BYREF
  char *v16; // [rsp+98h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  v2 = **a1;
  if ( v2 )
  {
    v3 = a1[1];
    if ( (unsigned int)(*(_DWORD *)v3 - 1) > 3 )
    {
      LODWORD(v10) = *(_DWORD *)v3;
      v6 = -2147024809;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4D6,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80070057LL,
        (int)"IsPersistAttribInRange %u",
        v10);
    }
    else
    {
      v4 = (int *)a1[2];
      if ( (unsigned int)(*v4 - 1) > 1 )
      {
        v8 = "IsCreateDispositionInRange";
        v6 = -2147024809;
        v9 = 1240LL;
      }
      else
      {
        v18 = 0LL;
        v12 = &v18;
        v15 = *v4;
        v17 = *a1[3];
        LODWORD(v16) = *(_DWORD *)v3;
        v13[0] = v2;
        v13[1] = &v16;
        v13[2] = &v17;
        v13[3] = &v15;
        v13[4] = &v12;
        v5 = lambda_39acdfc517c10ebdd75df4759bd914c3_::operator()(v13);
        v6 = v5;
        if ( v5 < 0 )
        {
          v11 = v15;
          LODWORD(v10) = (_DWORD)v16;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x53,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v5,
            (int)"Attrib %u %ws %u",
            v10,
            v17,
            v11);
        }
        else
        {
          v6 = 0;
        }
        if ( v6 >= 0 )
        {
          *a1[4] = v18;
          return 0LL;
        }
        v8 = "Create";
        v9 = 1247LL;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v9,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v6,
        (int)v8,
        v10);
    }
  }
  else
  {
    v6 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  return (unsigned int)v6;
}
