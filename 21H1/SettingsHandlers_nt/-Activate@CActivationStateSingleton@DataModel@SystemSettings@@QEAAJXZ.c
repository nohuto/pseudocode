/*
 * XREFs of ?Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800822B4
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180083C10 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x18008FC18 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::Activate(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  ULONGLONG TickCount64; // rsi
  HRESULT CurrentSKUId; // ebx
  ULONGLONG v3; // rax
  ULONGLONG v4; // rdi
  int v5; // esi
  unsigned int v6; // esi
  unsigned int v7; // edi
  bool v8; // cf
  DWORD v9; // ecx
  HSLC phSLC[2]; // [rsp+40h] [rbp-48h] BYREF
  SLID pProductSkuId; // [rsp+50h] [rbp-38h] BYREF

  phSLC[1] = (HSLC)-2LL;
  phSLC[0] = 0LL;
  TickCount64 = GetTickCount64();
  CurrentSKUId = SLOpen(phSLC);
  if ( CurrentSKUId < 0 || (CurrentSKUId = CLicensingMappings::GetCurrentSKUId(&pProductSkuId), CurrentSKUId < 0) )
    CProviderUtils::LogError(CurrentSKUId, 0x1C31u);
  else
    SLActivateProduct(phSLC[0], &pProductSkuId, 0, 0LL, 0LL, 0LL, 0);
  v3 = GetTickCount64();
  v4 = v3 - TickCount64;
  if ( v3 - TickCount64 > v3 )
  {
    v5 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  }
  else
  {
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  if ( v5 < 0 )
    goto LABEL_16;
  v6 = v4;
  if ( v4 == (unsigned int)v4 )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  else
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v4 != v4 ? 0x80070216 : 0);
  if ( v4 != (unsigned int)v4 )
    goto LABEL_16;
  v7 = 1000 - v4;
  v8 = v6 > 0x3E8;
  if ( v6 > 0x3E8 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
    v8 = v7 > 0x3E8;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8 ? 0x80070216 : 0);
  v9 = 1000 - v6;
  if ( v7 > 0x3E8 )
LABEL_16:
    v9 = 1000;
  Sleep(v9);
  if ( phSLC[0] )
    SLClose(phSLC[0]);
  return (unsigned int)CurrentSKUId;
}
