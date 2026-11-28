/*
 * XREFs of ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E0D04
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXXZ @ 0x18007BBB0 (-DoGetValueAsyncWork@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801DFA90 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801E1524 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801E15C8 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x1801E4370 (-GetLogonConfigList@StartList@@SAXAEAV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@A.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInboxATAutoStartAtLogonDesktop(int a1, _DWORD *a2)
{
  int NameOfInboxAT; // edi
  __int64 v5; // rbx
  __int128 v7; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-18h]
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0;
  v11 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v11);
  v5 = v11;
  if ( NameOfInboxAT >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 10;
    StartList::GetLogonConfigList(&v7);
    *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
            &v7,
            v5) != 0;
    NameOfInboxAT = 0;
    ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll(&v7);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 - 24 + 16), 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v5 - 24) + 8LL))(
      *(_QWORD *)(v5 - 24),
      v5 - 24,
      **(_QWORD **)(v5 - 24));
  return (unsigned int)NameOfInboxAT;
}
