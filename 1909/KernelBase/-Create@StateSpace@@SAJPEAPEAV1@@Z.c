/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180062134
 * Callers:
 *     OpenState @ 0x180080850 (OpenState.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180045354 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     GetCurrentPackageFamilyName @ 0x180062910 (GetCurrentPackageFamilyName.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  __int64 v3; // r9
  __int64 v4; // rdx
  PVOID Heap; // rax
  const unsigned __int16 *v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF
  PVOID v16; // [rsp+40h] [rbp+18h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v16 = Heap;
    v7 = (const unsigned __int16 *)Heap;
    if ( Heap )
    {
      v11 = GetCurrentPackageFamilyName(&packageFamilyNameLength, (PWSTR)Heap);
      if ( v11 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x70,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v11,
               v13);
LABEL_14:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
        return v8;
      }
      v12 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v7, a1);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v8 = 0;
        goto LABEL_14;
      }
      v10 = (unsigned int)v12;
      v9 = 115LL;
    }
    else
    {
      v8 = -2147024882;
      v9 = 111LL;
      v10 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v10);
    goto LABEL_14;
  }
  if ( CurrentPackageFamilyName )
  {
    v3 = CurrentPackageFamilyName;
    v4 = 107LL;
  }
  else
  {
    v3 = 1359LL;
    v4 = 105LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v4,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v3,
           v13);
}
