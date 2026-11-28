/*
 * XREFs of ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18006A8EC
 * Callers:
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x18006A848 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18006AA90 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

__int64 __fastcall StateAtom::DeleteSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(_DWORD *)a2 + 7) & 0xFFFFFFF8;
  v5 = *((unsigned int *)this + 1) + *((_QWORD *)this + 2) - v4 - (_QWORD)a2;
  if ( v5 > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    memmove_0(a2, (char *)a2 + v4, (unsigned int)v5);
    *((_DWORD *)this + 1) -= v4;
    return 0LL;
  }
}
