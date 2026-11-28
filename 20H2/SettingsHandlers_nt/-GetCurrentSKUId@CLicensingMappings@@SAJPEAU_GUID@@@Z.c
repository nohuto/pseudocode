/*
 * XREFs of ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800910E8
 * Callers:
 *     ?Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180082994 (-Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008D5F8 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180091278 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x180091770 (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802143A0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLicensingMappings::GetCurrentSKUId(struct _GUID *a1)
{
  _WORD *v2; // rbx
  int LicensingStatus; // eax
  int v4; // edi
  int v5; // ecx
  void *v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rax
  _WORD *v10; // rcx
  int v11; // eax
  int v12; // ecx
  HANDLE ProcessHeap; // rax
  GUID v15; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v16[8]; // [rsp+48h] [rbp-19h] BYREF
  void *Src; // [rsp+50h] [rbp-11h]
  __int128 v18; // [rsp+58h] [rbp-9h]
  __int128 v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+90h] [rbp+2Fh]
  __int64 v22; // [rsp+98h] [rbp+37h]
  _WORD *v23; // [rsp+D0h] [rbp+6Fh] BYREF

  v2 = 0LL;
  v23 = 0LL;
  v15 = GUID_NULL;
  Src = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v16);
  v4 = LicensingStatus;
  if ( LicensingStatus < 0 )
  {
    v5 = LicensingStatus;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_25;
  }
  v6 = Src;
  if ( !Src )
  {
    v4 = -2147418113;
LABEL_6:
    v5 = v4;
    goto LABEL_3;
  }
  v7 = *((_DWORD *)Src - 1);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v23);
  v4 = v8;
  if ( v8 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    v2 = v23;
    goto LABEL_25;
  }
  v2 = v23;
  v9 = -1LL;
  do
    ++v9;
  while ( v23[v9] );
  if ( v9 == 38 )
  {
    if ( *v23 == 123 && v23[37] == 125 )
    {
      v10 = v23 + 1;
      goto LABEL_17;
    }
LABEL_21:
    v12 = -2147024809;
    v4 = -2147024809;
    goto LABEL_22;
  }
  if ( v9 != 36 )
    goto LABEL_21;
  v10 = v23;
LABEL_17:
  v11 = CMiscHelpersT<CEmptyType>::DecodeGuid(v10, &v15);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = v11;
LABEL_22:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_6;
  *a1 = v15;
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v16);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  return (unsigned int)v4;
}
