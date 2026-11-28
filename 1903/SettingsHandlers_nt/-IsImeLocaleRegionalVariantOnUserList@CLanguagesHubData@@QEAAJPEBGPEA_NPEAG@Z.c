/*
 * XREFs of ?IsImeLocaleRegionalVariantOnUserList@CLanguagesHubData@@QEAAJPEBGPEA_NPEAG@Z @ 0x18008CDA0
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CLanguagesHubData@@QEAA_NPEBG@Z @ 0x18008CF14 (-IsLanguageOnUserLanguageList@CLanguagesHubData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180036FB8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_::operator() @ 0x18008C720 (_lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguagesHubData::IsImeLocaleRegionalVariantOnUserList(
        _RTL_CRITICAL_SECTION *this,
        _RTL_CRITICAL_SECTION *a2,
        bool *a3,
        unsigned __int16 *a4)
{
  HSTRING_HEADER *v6; // rbx
  int IsoScriptCode; // eax
  unsigned int v8; // ebx
  LPCWCH *v9; // rbx
  int v11; // [rsp+28h] [rbp-49h] BYREF
  HSTRING string; // [rsp+30h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+38h] [rbp-39h] BYREF
  __int64 v14; // [rsp+40h] [rbp-31h] BYREF
  __int128 v15; // [rsp+48h] [rbp-29h]
  __int128 v16; // [rsp+58h] [rbp-19h]
  __int64 v17; // [rsp+68h] [rbp-9h]
  _OWORD v18[2]; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v19[3]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17 = -2LL;
  v13 = a2;
  v14 = 0LL;
  LOBYTE(v11) = 0;
  v19[0] = L"hans";
  v19[1] = L"hant";
  v19[2] = L"ethi";
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (HSTRING_HEADER *)v18,
         (const WCHAR **)&v13,
         (unsigned int)a3);
  WindowsDeleteString(0LL);
  string = 0LL;
  IsoScriptCode = Bcp47GetIsoScriptCode((HSTRING)v6[1].Reserved.Reserved1, &string);
  v8 = IsoScriptCode;
  if ( IsoScriptCode >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(this, &v13);
    *(_QWORD *)&v15 = &string;
    *((_QWORD *)&v15 + 1) = &v11;
    *(_QWORD *)&v16 = &v14;
    *((_QWORD *)&v16 + 1) = this;
    v18[0] = v15;
    v18[1] = v16;
    v9 = (LPCWCH *)v19;
    do
      lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_::operator()((__int64)v18, v9++);
    while ( v9 != (LPCWCH *)&v20 );
    *a3 = v11;
    v8 = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
      (const char *)(unsigned int)IsoScriptCode,
      v11);
  }
  WindowsDeleteString(string);
  return v8;
}
