/*
 * XREFs of _lambda_bded44322bcbf04dc8d7e953291a0fa8_::operator() @ 0x18003B898
 * Callers:
 *     CreateStateContainer @ 0x18003B820 (CreateStateContainer.c)
 * Callees:
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18003B95C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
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
  int v10; // [rsp+20h] [rbp-50h]
  char *v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+38h] [rbp-38h]
  __int64 *v13; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v16; // [rsp+90h] [rbp+20h] BYREF
  char *v17; // [rsp+98h] [rbp+28h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+38h] BYREF

  v2 = **a1;
  if ( v2 )
  {
    v3 = a1[1];
    if ( (unsigned int)(*(_DWORD *)v3 - 1) > 3 )
    {
      LODWORD(v11) = *(_DWORD *)v3;
      v6 = -2147024809;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4D6,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80070057LL,
        (int)"IsPersistAttribInRange %u",
        v11);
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
        v19 = 0LL;
        v13 = &v19;
        v16 = *v4;
        v18 = *a1[3];
        LODWORD(v17) = *(_DWORD *)v3;
        v14[0] = v2;
        v14[1] = &v17;
        v14[2] = &v18;
        v14[3] = &v16;
        v14[4] = &v13;
        v5 = lambda_39acdfc517c10ebdd75df4759bd914c3_::operator()(v14);
        v6 = v5;
        if ( v5 < 0 )
        {
          v12 = v16;
          LODWORD(v11) = (_DWORD)v17;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x53,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v5,
            (int)"Attrib %u %ws %u",
            v11,
            v18,
            v12);
        }
        else
        {
          v6 = 0;
        }
        if ( v6 >= 0 )
        {
          *a1[4] = v19;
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
        v11);
    }
  }
  else
  {
    v6 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v10);
  }
  return (unsigned int)v6;
}
