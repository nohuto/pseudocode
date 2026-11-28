/*
 * XREFs of _lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_::operator() @ 0x1800083CC
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x180008370 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180019F7C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180043FB0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_::operator()(__int64 a1)
{
  void **v2; // rcx
  const unsigned __int16 **v3; // rax
  const unsigned __int16 *v4; // r14
  void *v5; // rcx
  int v6; // eax
  int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct StateSpace *v15; // [rsp+50h] [rbp+10h] BYREF

  v2 = *(void ***)a1;
  if ( *v2 )
  {
    v3 = *(const unsigned __int16 ***)(a1 + 8);
    if ( *v3 )
    {
      v15 = 0LL;
      v4 = *v3;
      v5 = *v2;
      v13 = 0;
      v11 = 0LL;
      P = 0LL;
      v6 = Common::SidHelper::ConvertSidToString(v5, (struct Common::StringBuffer *)&v11);
      v7 = v6;
      if ( v6 < 0 )
      {
        v10 = 171LL;
      }
      else
      {
        if ( !P )
        {
          v7 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)0x80070057LL,
            v11);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
LABEL_13:
          v9 = 119LL;
          goto LABEL_14;
        }
        v6 = StateSpace::Create((const unsigned __int16 *)P, v4, &v15);
        v7 = v6;
        if ( v6 >= 0 )
        {
          Common::GlobalHeap::Free(P);
          v7 = 0;
          goto LABEL_7;
        }
        v10 = 175LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v6,
        v11);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
LABEL_7:
      if ( v7 >= 0 )
      {
        **(_QWORD **)(a1 + 16) = v15;
        return 0LL;
      }
      goto LABEL_13;
    }
    v9 = 115LL;
  }
  else
  {
    v9 = 114LL;
  }
  v7 = -2147024809;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v7,
    v11);
  return (unsigned int)v7;
}
