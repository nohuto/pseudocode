/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A1D28
 * Callers:
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033244 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180052200 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005D018 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007DA94 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ??1?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801036C0 (--1-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VFi.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C0D0C (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1801C0D0C.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180407DD0 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType_ea_180407DD0.c)
 * Callees:
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall _TlgWriteActivityAutoStop<0,5>(const struct _TlgProvider_t *a1, const GUID *a2)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
    return TlgWrite(a1, &unk_1805E78E1, a2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return result;
}
