/*
 * XREFs of ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800AD194
 * Callers:
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800A2530 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A2660 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4DD0 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x1800A37A0 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1801FD6B8 (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     WwanProfileGenerateXml @ 0x180201464 (WwanProfileGenerateXml.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplyMbnProfile(char a1, struct WWAN_PROFILE *a2, struct _GUID *a3)
{
  int Xml; // eax
  signed int updated; // ebx
  _OWORD v9[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]

  if ( !a1 )
    *((_DWORD *)a2 + 803) = 1;
  Xml = WwanProfileGenerateXml((OLECHAR *)a2);
  updated = (unsigned __int16)Xml | 0x80070000;
  if ( Xml <= 0 )
    updated = Xml;
  if ( !a1 )
    *((_DWORD *)a2 + 803) = 0;
  if ( updated >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    updated = CMbnApiUtil::UpdateProfile((CMbnApiUtil *)v9, a3, (const unsigned __int16 *)a2, 0LL);
    CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v9);
  }
  return (unsigned int)updated;
}
