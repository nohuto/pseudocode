/*
 * XREFs of ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E0BB4
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007B9F0 (-DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801DFA90 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801E0EA4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801E1038 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801E1524 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801E1ACC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801E1B14 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E1DC0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801E357C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801E8664 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetInboxATAutoStart(int a1, _DWORD *a2)
{
  int NameOfInboxAT; // ebx
  Accommodation *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r11
  unsigned int v8; // edx
  unsigned __int16 *v9; // rdx
  _BYTE v11[360]; // [rsp+30h] [rbp-168h] BYREF
  unsigned __int16 *v12; // [rsp+1A8h] [rbp+10h] BYREF
  Accommodation *v13; // [rsp+1B0h] [rbp+18h]

  *a2 = 0;
  v12 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v12);
  if ( NameOfInboxAT >= 0 )
  {
    if ( CATUtils::IsInteractiveUser() )
    {
      v5 = Accommodation::Open(v12);
      v13 = v5;
      if ( !v5 )
      {
        NameOfInboxAT = -2147467259;
        goto LABEL_9;
      }
      ATManager::ATManager((ATManager *)v11, 1);
      StartList::LoadSettings((StartList *)v11);
      v6 = ATL::CSimpleStringT<unsigned short,0>::CloneData(*(_QWORD *)v5 - 24LL);
      *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              v11,
              v6 + 24) != 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 - 24) + 8LL))(*(_QWORD *)(v7 - 24));
      ATManager::~ATManager((ATManager *)v11);
      Accommodation::`scalar deleting destructor'(v13, v8);
    }
    NameOfInboxAT = 0;
  }
LABEL_9:
  v9 = v12 - 12;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)v9 + 8LL))(
      *(_QWORD *)v9,
      v9,
      **(_QWORD **)v9);
  return (unsigned int)NameOfInboxAT;
}
