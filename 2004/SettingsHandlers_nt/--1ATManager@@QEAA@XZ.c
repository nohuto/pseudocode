/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1801E3424
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801E1474 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801E18B8 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E1EB8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E22C0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E24C4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801E26F8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E46AC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801E6C5C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x180257329 (_GetSlateATList_--_1_--dtor$2.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x18025734D (_SetSlateDefaultAT_--_1_--dtor$1.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x180257395 (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$2 @ 0x1802573DD (_SetInboxATAutoStart_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x18025765C (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ @ 0x1800A68D8 (-RemoveAll@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801E27B4 (--_GAccommodation@@QEAAPEAXI@Z.c)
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
  ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)this + 304);
  StartList::~StartList(this);
}
