/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800719FC
 * Callers:
 *     OpenState @ 0x1800719B0 (OpenState.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180025B40 (GetCurrentPackageFamilyName.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800281C4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  const unsigned __int16 *v3; // rbx
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h]

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName == 122 )
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v3 = (const unsigned __int16 *)P;
    if ( P )
    {
      v4 = GetCurrentPackageFamilyName(&packageFamilyNameLength, (PWSTR)P);
      if ( v4 )
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x70,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v4);
        goto LABEL_6;
      }
      v5 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v3, a1);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
LABEL_6:
        if ( v3 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v6;
      }
      v11 = (unsigned int)v5;
      v10 = 115LL;
    }
    else
    {
      v6 = -2147024882;
      v10 = 111LL;
      v11 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v11);
    goto LABEL_6;
  }
  if ( CurrentPackageFamilyName )
  {
    v8 = CurrentPackageFamilyName;
    v9 = 107LL;
  }
  else
  {
    v8 = 1359LL;
    v9 = 105LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v9,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v8);
}
