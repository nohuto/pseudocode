/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1801F5B88
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180089C8C (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     _ColorFilteringSettingsChanged_::_1_::dtor$0 @ 0x180089CDD (_ColorFilteringSettingsChanged_--_1_--dtor$0.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180089E40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     _SetRunningState_::_1_::dtor$0 @ 0x18008A02A (_SetRunningState_--_1_--dtor$0.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F49A8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     _GetInboxATAutoStart_::_1_::dtor$2 @ 0x1801F4ABE (_GetInboxATAutoStart_--_1_--dtor$2.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F4D34 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x1801F50CA (_GetSlateATList_--_1_--dtor$2.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F5530 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     _SetInboxATAutoStart_::_1_::dtor$2 @ 0x1801F5636 (_SetInboxATAutoStart_--_1_--dtor$2.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F5680 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x1801F58BC (_SetSlateDefaultAT_--_1_--dtor$1.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F790C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x1801F7B3A (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x1801F8E12 (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x18010546C (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ??1?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAA@XZ @ 0x1801F4308 (--1-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTraits@V.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F4408 (--_GAccommodation@@QEAAPEAXI@Z.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rbx
  Accommodation *v3; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 38);
    while ( v2 )
    {
      v3 = (Accommodation *)v2[2];
      v2 = (_QWORD *)*v2;
      if ( v3 )
        Accommodation::`scalar deleting destructor'(v3);
    }
  }
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll((__int64)this + 304);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>((__int64)this + 240);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>((__int64)this + 192);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>((__int64)this + 144);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>((__int64)this + 96);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>((__int64)this + 48);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::~CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>((__int64)this);
}
