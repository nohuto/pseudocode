/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180030120
 * Callers:
 *     _lambda_f0cf216a6379c3ff80cb6abd5d583363_::operator() @ 0x180031020 (_lambda_f0cf216a6379c3ff80cb6abd5d583363_--operator().c)
 * Callees:
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18002FF28 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800300A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  _RTL_SRWLOCK *v5; // rbx
  unsigned int v7; // edi
  int v11; // eax
  int v12; // esi
  int Setting; // eax
  int v14; // ebp
  unsigned int *v15; // r14
  unsigned int v16; // esi
  int v18; // [rsp+20h] [rbp-48h]
  int v19; // [rsp+20h] [rbp-48h]
  void *Src; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  size_t Size; // [rsp+70h] [rbp+8h] BYREF

  v5 = this + 3;
  v7 = 0;
  LODWORD(Size) = 0;
  Src = 0LL;
  RtlAcquireSRWLockShared(this + 3);
  v11 = SettingValidator::ValidateSettingNameInAtom(a2);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      v18);
    goto LABEL_9;
  }
  Setting = StateAtom::ReadSetting((StateAtom *)this, a2, a3, (unsigned int *)&Size, (const void **)&Src);
  v12 = -2147020584;
  v14 = Setting;
  if ( Setting == -2147020584 )
  {
LABEL_9:
    v7 = v12;
    goto LABEL_7;
  }
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      v19);
    v12 = v14;
    goto LABEL_9;
  }
  v15 = a5;
  v16 = Size;
  if ( !a4 || *a5 < (unsigned int)Size )
  {
    *a5 = Size;
    v12 = -2147024774;
    goto LABEL_9;
  }
  memcpy_0(a4, Src, (unsigned int)Size);
  *v15 = v16;
LABEL_7:
  RtlReleaseSRWLockShared(v5);
  return v7;
}
