/*
 * XREFs of ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802227D4
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800CBDA0 (-DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x180221FEC (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180222234 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x18022259C (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802226A0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1802229D0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180223930 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802239C4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224224 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180225F0C (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028 (-LoadSettings@StartList@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetInboxATAutoStart(unsigned int a1, _DWORD *a2)
{
  int NameOfInboxAT; // ebx
  unsigned __int16 *v5; // rdi
  struct Accommodation *v6; // rbx
  volatile signed __int32 *v7; // rax
  __int64 v8; // r11
  _QWORD v10[38]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 *v11; // [rsp+178h] [rbp+10h] BYREF
  struct Accommodation *v12; // [rsp+180h] [rbp+18h]

  *a2 = 0;
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v11, (__int64)&ATL::g_strmgr);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, &v11);
  v5 = v11;
  if ( NameOfInboxAT >= 0 )
  {
    if ( StartList::IsInteractiveUser() )
    {
      v6 = Accommodation::Open(v5);
      v12 = v6;
      if ( !v6 )
      {
        NameOfInboxAT = -2147467259;
        goto LABEL_7;
      }
      ATManager::ATManager((ATManager *)v10, 1);
      StartList::LoadSettings((StartList *)v10);
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
      *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              v10,
              (__int64)(v7 + 6)) != 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v8 - 24));
      ATManager::~ATManager((ATManager *)v10);
      Accommodation::`scalar deleting destructor'(v6);
    }
    NameOfInboxAT = 0;
  }
LABEL_7:
  ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  return (unsigned int)NameOfInboxAT;
}
