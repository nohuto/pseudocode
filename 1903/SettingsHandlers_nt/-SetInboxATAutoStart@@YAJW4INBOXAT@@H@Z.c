/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F5530
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180034110 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E8860 (-DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18008C1A0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1801F41B0 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F4408 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F4BA4 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F5448 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F5AF4 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F5B88 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F642C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F6C1C (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F8268 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  int NameOfInboxAT; // esi
  unsigned __int16 *v5; // rdi
  struct Accommodation *v6; // rbx
  int v7; // eax
  _BYTE v9[376]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 *v10; // [rsp+1C0h] [rbp+18h] BYREF
  struct Accommodation *v11; // [rsp+1C8h] [rbp+20h]

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v10, (__int64)&ATL::g_strmgr);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v10);
  v5 = v10;
  if ( NameOfInboxAT < 0 )
    goto LABEL_14;
  if ( !(unsigned int)CATUtils::IsInteractiveUser() )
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
