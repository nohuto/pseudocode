/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DCC44
 * Callers:
 *     CommitStateAtom @ 0x1800D9D30 (CommitStateAtom.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002C9E0 (RegSetValueExW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180031328 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003136C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18007C9AC (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, char *a3)
{
  _RTL_SRWLOCK *v3; // rdi
  int v7; // eax
  unsigned int v8; // esi
  PVOID Heap; // rax
  const WCHAR *v10; // rbx
  int Key; // eax
  signed int v12; // r14d
  unsigned int v13; // r15d
  int v14; // eax
  HKEY v15; // rcx
  LSTATUS v16; // eax
  PVOID P; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v22; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v24; // [rsp+C8h] [rbp+58h] BYREF

  v3 = (_RTL_SRWLOCK *)((char *)this + 24);
  lpValueName = 0LL;
  P = 0LL;
  v24 = 0;
  v22 = 0;
  v23 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &P,
    0LL);
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         (unsigned __int16 **)&P,
         &v24,
         &v23,
         (unsigned __int16 **)&lpValueName,
         &v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x250,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v7);
LABEL_6:
    v10 = (const WCHAR *)P;
    goto LABEL_26;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x256,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL);
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
      goto LABEL_6;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v10 = (const WCHAR *)P;
  *(_QWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1)) = MEMORY[0x7FFE0014];
  hKey[0] = 0LL;
  if ( v10 && *v10 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    Key = RegCreateKeyExInternalW(*(_QWORD *)a2, v10, 0, 0LL, 0, 2u, 0LL, hKey, 0LL, 0LL);
    v12 = Key;
    if ( Key > 0 )
      v12 = (unsigned __int16)Key | 0x80070000;
    if ( v12 < 0 )
    {
      v13 = 616;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x268,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v12);
      v14 = -2147009091;
LABEL_20:
      v8 = -2147020584;
      if ( v12 != -2147024894 )
        v8 = v14;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)v8);
      goto LABEL_24;
    }
    v15 = hKey[0];
  }
  else
  {
    v15 = *(HKEY *)a2;
  }
  v16 = RegSetValueExW(v15, lpValueName, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
  v12 = v16;
  if ( v16 > 0 )
    v12 = (unsigned __int16)v16 | 0x80070000;
  if ( v12 < 0 )
  {
    v13 = 626;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x272,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v12);
    v14 = -2147009084;
    goto LABEL_20;
  }
  v8 = 0;
LABEL_24:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_26:
  RtlReleaseSRWLockShared(v3);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return v8;
}
