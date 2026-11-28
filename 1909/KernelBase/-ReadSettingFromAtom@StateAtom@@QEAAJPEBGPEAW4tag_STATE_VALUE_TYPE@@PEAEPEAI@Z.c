/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180028584
 * Callers:
 *     _lambda_19aeb7c6973f94cea9c09d7c978b2c3c_::operator() @ 0x18008DA0C (_lambda_19aeb7c6973f94cea9c09d7c978b2c3c_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180027370 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002836C (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x1800DC1DC (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned int v6; // ebx
  int v10; // eax
  int v11; // edi
  int Setting; // eax
  int v13; // esi
  unsigned int *v14; // rsi
  unsigned int v15; // edi
  void *Src; // [rsp+30h] [rbp-28h] BYREF
  _RTL_SRWLOCK *v18; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  size_t Size; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  LODWORD(Size) = 0;
  v18 = this + 3;
  Src = 0LL;
  RtlAcquireSRWLockShared(this + 3);
  v10 = SettingValidator::ValidateSettingNameInAtom(a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v10);
LABEL_10:
    v6 = v11;
    goto LABEL_11;
  }
  Setting = StateAtom::ReadSetting((StateAtom *)this, a2, a3, (unsigned int *)&Size, (const void **)&Src);
  v11 = -2147020584;
  v13 = Setting;
  if ( Setting == -2147020584 )
    goto LABEL_10;
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting);
    v11 = v13;
    goto LABEL_10;
  }
  v14 = a5;
  v15 = Size;
  if ( !a4 || *a5 < (unsigned int)Size )
  {
    *a5 = Size;
    v11 = -2147024774;
    goto LABEL_10;
  }
  memcpy_0(a4, Src, (unsigned int)Size);
  *v14 = v15;
LABEL_11:
  Common::AutoRtlReaderLock::~AutoRtlReaderLock((Common::AutoRtlReaderLock *)&v18);
  return v6;
}
