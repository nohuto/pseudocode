/*
 * XREFs of ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18007C7C0
 * Callers:
 *     _lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_::operator() @ 0x18008E724 (_lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180045470 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180045490 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045CC8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall StateSpace::CreateWithSid(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v5 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 171LL;
LABEL_7:
    v8 = (unsigned int)v5;
    goto LABEL_8;
  }
  if ( v11 )
  {
    v5 = StateSpace::Create(v11, a2, a3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    v7 = 175LL;
    goto LABEL_7;
  }
  v6 = -2147024809;
  v7 = 173LL;
  v8 = 2147942487LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v8);
LABEL_10:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v10);
  return v6;
}
