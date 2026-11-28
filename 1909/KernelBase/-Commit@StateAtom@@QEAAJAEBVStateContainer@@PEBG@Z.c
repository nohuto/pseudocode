/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DC1F4
 * Callers:
 *     _lambda_5239fc0cb30d86360f13cc2bce84af70_::operator() @ 0x18008DD88 (_lambda_5239fc0cb30d86360f13cc2bce84af70_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000A4A4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000A4E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180027A14 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800280F4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18007CA3C (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x1800DC1DC (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, char *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  PVOID Heap; // rax
  unsigned __int16 *v9; // rbx
  int v10; // eax
  signed int v11; // edi
  unsigned int v12; // esi
  int v13; // eax
  HKEY v14; // rcx
  LSTATUS v15; // eax
  HKEY v17; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v18; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-10h] BYREF
  StateAtom *v20; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v22; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+48h] BYREF

  lpValueName = 0LL;
  v20 = (StateAtom *)((char *)this + 24);
  v18 = 0LL;
  v24 = 0;
  v22 = 0;
  v23 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v18,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         &v18,
         &v24,
         &v23,
         (unsigned __int16 **)&lpValueName,
         &v22);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
      if ( !Heap )
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x256,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x8007000ELL);
        AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
        goto LABEL_24;
      }
      *((_QWORD *)this + 2) = Heap;
      *((_DWORD *)this + 2) = 8;
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    }
    v9 = v18;
    *(_QWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1)) = MEMORY[0x7FFE0014];
    v17 = 0LL;
    if ( v9 && *v9 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &v17,
        0LL);
      v10 = RegCreateKeyExInternalW(*(_QWORD *)a2, v9, 0, 0LL, 0, 2u, 0LL, &v17, 0LL, 0LL);
      v11 = v10;
      if ( v10 > 0 )
        v11 = (unsigned __int16)v10 | 0x80070000;
      if ( v11 < 0 )
      {
        v12 = 616;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x268,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v11);
        v13 = -2147009091;
        goto LABEL_19;
      }
      v14 = v17;
    }
    else
    {
      v14 = *(HKEY *)a2;
    }
    v15 = RegSetValueExW(v14, lpValueName, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
    v11 = v15;
    if ( v15 > 0 )
      v11 = (unsigned __int16)v15 | 0x80070000;
    if ( v11 >= 0 )
    {
      v7 = 0;
LABEL_23:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v17);
      goto LABEL_24;
    }
    v12 = 626;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x272,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11);
    v13 = -2147009084;
LABEL_19:
    v7 = -2147020584;
    if ( v11 != -2147024894 )
      v7 = v13;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v7);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x250,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v6);
LABEL_24:
  Common::AutoRtlReaderLock::~AutoRtlReaderLock((PRTL_SRWLOCK *)&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpValueName);
  return v7;
}
