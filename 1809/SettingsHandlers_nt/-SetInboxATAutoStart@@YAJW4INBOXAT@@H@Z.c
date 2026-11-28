/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18022336C
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18002ADF0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CBF50 (-DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x180221FEC (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180222234 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1802229D0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180223930 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802239C4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224224 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180224994 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180225F0C (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1802265D8 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  int NameOfInboxAT; // esi
  unsigned __int16 *v5; // rdi
  struct Accommodation *v6; // rbx
  int v7; // eax
  _BYTE v9[328]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int16 *v10; // [rsp+190h] [rbp+18h] BYREF
  struct Accommodation *v11; // [rsp+198h] [rbp+20h]

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v10, (__int64)&ATL::g_strmgr);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v10);
  v5 = v10;
  if ( NameOfInboxAT < 0 )
    goto LABEL_14;
  if ( !StartList::IsInteractiveUser() )
  {
LABEL_13:
    NameOfInboxAT = 0;
    goto LABEL_14;
  }
  v6 = Accommodation::Open(v5);
  v11 = v6;
  if ( !v6 )
  {
    NameOfInboxAT = -2147467259;
    goto LABEL_10;
  }
  ATManager::ATManager((ATManager *)v9, 1);
  if ( a2 )
    v7 = StartList::Add((StartList *)v9, v6);
  else
    v7 = StartList::Remove((StartList *)v9, v6);
  NameOfInboxAT = v7;
  if ( v7 >= 0 )
  {
    ATManager::~ATManager((ATManager *)v9);
    Accommodation::`scalar deleting destructor'(v6);
    goto LABEL_13;
  }
  ATManager::~ATManager((ATManager *)v9);
LABEL_10:
  if ( v6 )
    Accommodation::`scalar deleting destructor'(v6);
LABEL_14:
  ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  return (unsigned int)NameOfInboxAT;
}
