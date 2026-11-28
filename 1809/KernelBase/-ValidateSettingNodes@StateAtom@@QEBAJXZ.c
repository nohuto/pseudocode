/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180030CD8
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800663CC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180030D7C (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  unsigned int v2; // ebp
  struct StateAtomSetting *v3; // r14
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared(this + 3);
  if ( HIDWORD(this->Ptr) > 0x10000 )
  {
    v5 = -2147024887;
    v7 = 537LL;
    v8 = 2147942409LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v8,
      v9);
    goto LABEL_6;
  }
  if ( HIDWORD(this->Ptr) )
  {
    while ( 1 )
    {
      v3 = (struct StateAtomSetting *)((char *)this[2].Ptr + v2);
      v4 = StateAtom::ValidateSettingNode((StateAtom *)this, v3);
      v5 = v4;
      if ( v4 < 0 )
        break;
      v2 += (*(_DWORD *)v3 + 7) & 0xFFFFFFF8;
      if ( v2 >= HIDWORD(this->Ptr) )
        goto LABEL_5;
    }
    v8 = (unsigned int)v4;
    v7 = 542LL;
    goto LABEL_9;
  }
LABEL_5:
  v5 = 0;
LABEL_6:
  RtlReleaseSRWLockShared(this + 3);
  return v5;
}
