/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18000B2E4
 * Callers:
 *     OpenState @ 0x18000B260 (OpenState.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x18000B950 (GetCurrentPackageFamilyName.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180019EA4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  WCHAR *Heap; // rax
  unsigned __int16 *v4; // rbx
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v4 = Heap;
    if ( Heap )
    {
      v5 = GetCurrentPackageFamilyName(&packageFamilyNameLength, Heap);
      if ( v5 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x70,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v5,
               v13);
        goto LABEL_6;
      }
      v6 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v4, a1);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
LABEL_6:
        if ( v4 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        return v7;
      }
      v12 = (unsigned int)v6;
      v11 = 115LL;
    }
    else
    {
      v7 = -2147024882;
      v11 = 111LL;
      v12 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v12,
      v13);
    goto LABEL_6;
  }
  if ( CurrentPackageFamilyName )
  {
    v9 = CurrentPackageFamilyName;
    v10 = 107LL;
  }
  else
  {
    v9 = 1359LL;
    v10 = 105LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v10,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v9,
           v13);
}
