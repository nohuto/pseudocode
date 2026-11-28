/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1802210B4
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180072DFC (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     _ColorFilteringSettingsChanged_::_1_::dtor$0 @ 0x180072E4D (_ColorFilteringSettingsChanged_--_1_--dtor$0.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18021FCBC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     _GetInboxATAutoStart_::_1_::dtor$2 @ 0x18021FDD2 (_GetInboxATAutoStart_--_1_--dtor$2.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180220018 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x18022039C (_GetSlateATList_--_1_--dtor$2.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180220938 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     _SetInboxATAutoStart_::_1_::dtor$2 @ 0x180220A3E (_SetInboxATAutoStart_--_1_--dtor$2.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180220A80 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     _SetRunningState_::_1_::dtor$0 @ 0x180220C01 (_SetRunningState_--_1_--dtor$0.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x180220C1C (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x180220E46 (_SetSlateDefaultAT_--_1_--dtor$1.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180222BB4 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x180222E13 (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x1802246E8 (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1800DCBD0 (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ??1?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAA@XZ @ 0x18021F69C (--1-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTraits@V.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x18021F78C (--_GAccommodation@@QEAAPEAXI@Z.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rbx
  Accommodation *v3; // rcx

  if ( *((_QWORD *)this + 34) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 32);
    while ( v2 )
    {
      v3 = (Accommodation *)v2[2];
      v2 = (_QWORD *)*v2;
      if ( v3 )
        Accommodation::`scalar deleting destructor'(v3);
    }
  }
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll((__int64)this + 256);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>();
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>();
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>();
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>();
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>();
}
