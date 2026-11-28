/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180016388
 * Callers:
 *     _lambda_54ea55b06f7fe596eb739e3598ac0933_::operator() @ 0x180018694 (_lambda_54ea55b06f7fe596eb739e3598ac0933_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180016470 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180019A28 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  _RTL_SRWLOCK *v9; // rbx
  unsigned int v10; // edi
  int v11; // esi
  int Setting; // eax
  int v13; // ebp
  unsigned int *v14; // r14
  unsigned int v15; // esi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  size_t Size; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF

  v9 = this + 3;
  v10 = 0;
  LODWORD(Size) = 0;
  Src = 0LL;
  RtlAcquireSRWLockShared(this + 3);
  v11 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
    goto LABEL_9;
  }
  Setting = StateAtom::ReadSetting(
              (StateAtom *)this,
              (const unsigned __int16 *)a2,
              a3,
              (unsigned int *)&Size,
              (const void **)&Src);
  v11 = -2147020584;
  v13 = Setting;
  if ( Setting == -2147020584 )
  {
LABEL_9:
    v10 = v11;
    goto LABEL_7;
  }
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (int)"ReadSetting %ws",
      a2);
    v11 = v13;
    goto LABEL_9;
  }
  v14 = a5;
  v15 = Size;
  if ( !a4 || *a5 < (unsigned int)Size )
  {
    *a5 = Size;
    v11 = -2147024774;
    goto LABEL_9;
  }
  memcpy_0(a4, Src, (unsigned int)Size);
  *v14 = v15;
LABEL_7:
  RtlReleaseSRWLockShared(v9);
  return v10;
}
