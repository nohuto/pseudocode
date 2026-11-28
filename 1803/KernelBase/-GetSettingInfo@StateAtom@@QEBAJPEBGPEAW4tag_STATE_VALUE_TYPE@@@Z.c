/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18002C178
 * Callers:
 *     QueryStateAtomValueInfo @ 0x18002B900 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002C440 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  char *v8; // rsi
  int v9; // eax
  int v10; // edi
  unsigned int Ptr_high; // r10d
  unsigned int v12; // edx
  char *Ptr; // rdi
  const unsigned __int16 *v14; // rcx
  char *v15; // rax
  int v16; // r9d
  int v17; // r8d
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    RtlAcquireSRWLockShared(this + 3);
    v9 = SettingValidator::ValidateSettingNameInAtom(a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x181,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      Ptr_high = HIDWORD(this->Ptr);
      v12 = 0;
      if ( Ptr_high )
      {
        while ( 1 )
        {
          v14 = a2;
          Ptr = (char *)this[2].Ptr;
          v15 = &Ptr[v12];
          do
          {
            v16 = *(const unsigned __int16 *)((char *)v14 + v15 + 12 - (char *)a2);
            v17 = *v14 - v16;
            if ( v17 )
              break;
            ++v14;
          }
          while ( v16 );
          if ( !v17 )
            break;
          v12 += (*(_DWORD *)v15 + 7) & 0xFFFFFFF8;
          if ( v12 >= Ptr_high )
            goto LABEL_11;
        }
        v8 = &Ptr[v12];
      }
LABEL_11:
      v10 = 0;
    }
    if ( v10 < 0 )
    {
      v19 = 364LL;
    }
    else
    {
      if ( v8 )
      {
        v10 = 0;
        *(_DWORD *)a3 = *((_DWORD *)v8 + 1);
LABEL_15:
        RtlReleaseSRWLockShared(this + 3);
        return (unsigned int)v10;
      }
      v10 = -2147020584;
      v19 = 365LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x166,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
