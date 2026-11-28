/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E43E0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18004F380 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007BDF0 (-DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007BE80 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801E34C0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801E48D4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E4B14 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801E54FC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801E5544 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E57F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801E6564 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801E66D0 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x1801E9548 (-SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801EC094 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  int NameOfInboxAT; // edi
  unsigned int v5; // edx
  struct Accommodation *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int16 *v9; // rax
  int v10; // r8d
  int v11; // ecx
  unsigned int v12; // edx
  unsigned __int16 *v13; // rdx
  Accommodation *v15; // [rsp+28h] [rbp-E0h]
  _BYTE v16[352]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v18; // [rsp+1D0h] [rbp+C8h] BYREF

  v17 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v17);
  if ( NameOfInboxAT < 0 )
    goto LABEL_20;
  if ( !CATUtils::IsInteractiveUser() )
  {
LABEL_19:
    NameOfInboxAT = 0;
    goto LABEL_20;
  }
  v6 = Accommodation::Open(v17);
  v15 = v6;
  if ( !v6 )
  {
    NameOfInboxAT = -2147467259;
    goto LABEL_25;
  }
  ATManager::ATManager((ATManager *)v16, 1);
  if ( a2 )
  {
    NameOfInboxAT = StartList::Add((StartList *)v16, v6);
    if ( NameOfInboxAT >= 0 )
    {
      v18 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
      v7 = -1LL;
      do
        ++v7;
      while ( aNarrator[v7] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(&v18, L"narrator", (unsigned int)v7);
      v8 = v18;
      if ( !v18 )
        ATL::AtlThrowImpl(-2147467259);
      v9 = v17;
      do
      {
        v10 = *(unsigned __int16 *)((char *)v9 + v18 - (_QWORD)v17);
        v11 = *v9 - v10;
        if ( v11 )
          break;
        ++v9;
      }
      while ( v10 );
      if ( !v11 )
        StartList::SetNarratorAfterSigninResetCompleted();
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 - 24) + 8LL))(*(_QWORD *)(v8 - 24));
      v6 = v15;
      goto LABEL_18;
    }
  }
  else
  {
    NameOfInboxAT = StartList::Remove((StartList *)v16, v6);
    if ( NameOfInboxAT >= 0 )
    {
LABEL_18:
      ATManager::~ATManager((ATManager *)v16);
      Accommodation::`scalar deleting destructor'(v6, v12);
      goto LABEL_19;
    }
  }
  ATManager::~ATManager((ATManager *)v16);
LABEL_25:
  if ( v6 )
    Accommodation::`scalar deleting destructor'(v6, v5);
LABEL_20:
  v13 = v17 - 12;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)v13 + 8LL))(
      *(_QWORD *)v13,
      v13,
      **(_QWORD **)v13);
  return (unsigned int)NameOfInboxAT;
}
