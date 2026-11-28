/*
 * XREFs of ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801790E4
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1801715D0 (-_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z.c)
 */

void __fastcall CAutoplayDialog::_ReportSqm(CAutoplayDialog *this, IAutoplayHandler *pHandler)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  HSTRING__ *hstring; // rbx
  HSTRING__ *v6; // rdi
  unsigned int v7; // r8d
  __int64 v8; // rdx
  const wchar_t *Buffer; // rdx
  Windows::Internal::String *p_strModelName; // rcx
  __int64 v11; // rdx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v13; // eax
  unsigned int fOptions; // eax
  unsigned int v15; // eax
  wchar_t *pszInvokeHandler; // rdx
  unsigned int v17; // eax
  unsigned int v18; // eax
  bool v19; // cf
  int fSearching; // eax
  wchar_t *v21; // rcx
  BOOL v22; // r15d
  int v23; // r14d
  wchar_t *pszRecommendedApp; // rdx
  int v25; // eax
  int v26; // r9d
  int fDownloadingHandlerShown; // edx
  int v28; // r8d
  wchar_t *v29; // rax
  bool v30; // zf
  int v31; // r8d
  int v32; // r9d
  wchar_t *pszParams; // rax
  int v34; // r10d
  int v35; // edx
  PCWSTR v36; // rax
  unsigned int cPropertyCount; // [rsp+40h] [rbp-C0h] BYREF
  int fImmersive; // [rsp+44h] [rbp-BCh] BYREF
  Windows::Internal::String strPrimaryCategory; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::String strModelName; // [rsp+50h] [rbp-B0h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+58h] [rbp-A8h] BYREF
  _SQM_STREAM_ENTRY_EX aSSE[15]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(aSSE, 0, sizeof(aSSE));
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  hstring = 0LL;
  v6 = 0LL;
  strPrimaryCategory._hstring = 0LL;
  strModelName._hstring = 0LL;
  if ( dword_1805D9DC4 > *(_DWORD *)(ThreadLocalStoragePointer[(unsigned int)tls_index] + 64LL) )
  {
    Init_thread_header(&dword_1805D9DC4);
    if ( dword_1805D9DC4 == -1 )
    {
      Keys_4[0].Key = DEVPKEY_DeviceContainer_ModelName;
      Keys_4[0].Store = DEVPROP_STORE_SYSTEM;
      Keys_4[0].LocaleName = 0LL;
      Keys_4[1].Key = DEVPKEY_DeviceContainer_PrimaryCategory;
      Keys_4[1].Store = DEVPROP_STORE_SYSTEM;
      Keys_4[1].LocaleName = 0LL;
      Init_thread_footer(&dword_1805D9DC4);
    }
  }
  if ( (int)DevGetObjectProperties(2LL, this->_szContainerID, 0LL, 2LL) < 0 )
    goto LABEL_24;
  v7 = cPropertyCount;
  if ( cPropertyCount != 2 )
    goto LABEL_23;
  do
  {
    if ( pProperties[(_QWORD)hstring].CompKey.Key.pid == 8194 )
    {
      v8 = *(_QWORD *)&pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data1
         - *(_QWORD *)&DEVPKEY_DeviceContainer_ModelName.fmtid.Data1;
      if ( !v8 )
        v8 = *(_QWORD *)pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data4
           - *(_QWORD *)DEVPKEY_DeviceContainer_ModelName.fmtid.Data4;
      if ( !v8 )
      {
        Buffer = (const wchar_t *)pProperties[(_QWORD)hstring].Buffer;
        if ( Buffer )
        {
          if ( pProperties[(_QWORD)hstring].Type == 18 )
          {
            p_strModelName = &strModelName;
LABEL_20:
            Windows::Internal::String::_InitializeHelper(p_strModelName, Buffer);
            v7 = cPropertyCount;
            goto LABEL_21;
          }
        }
      }
    }
    if ( pProperties[(_QWORD)hstring].CompKey.Key.pid == 97 )
    {
      v11 = *(_QWORD *)&pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data1;
      if ( !v11 )
        v11 = *(_QWORD *)pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data4;
      if ( !v11 )
      {
        Buffer = (const wchar_t *)pProperties[(_QWORD)hstring].Buffer;
        if ( Buffer )
        {
          if ( pProperties[(_QWORD)hstring].Type == 18 )
          {
            p_strModelName = &strPrimaryCategory;
            goto LABEL_20;
          }
        }
      }
    }
LABEL_21:
    hstring = (HSTRING__ *)(unsigned int)((_DWORD)hstring + 1);
  }
  while ( (unsigned int)hstring < v7 );
  hstring = strPrimaryCategory._hstring;
  v6 = strModelName._hstring;
LABEL_23:
  DevFreeObjectProperties(v7, pProperties);
LABEL_24:
  StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
  WinSqmCreateStringStreamEntryEx(aSSE, StringRawBuffer);
  v30 = this->_fToastShown == 0;
  aSSE[1].val.dwVal = this->_dwContentType;
  v13 = !v30;
  aSSE[1].cbStruct = 16;
  v30 = this->_fFlyoutShown == 0;
  aSSE[2].val.dwVal = v13;
  aSSE[1].dwType = 1;
  aSSE[3].val.dwVal = !v30;
  fOptions = this->_fOptions;
  aSSE[2].cbStruct = 16;
  aSSE[2].dwType = 1;
  aSSE[3].cbStruct = 16;
  aSSE[3].dwType = 1;
  if ( (fOptions & 0x10) != 0 )
    v15 = 1;
  else
    v15 = ((unsigned __int8)fOptions >> 4) & 2;
  pszInvokeHandler = this->_pszInvokeHandler;
  aSSE[4].cbStruct = 16;
  aSSE[4].val.dwVal = v15;
  aSSE[4].dwType = 1;
  WinSqmCreateStringStreamEntryEx(&aSSE[5], pszInvokeHandler);
  if ( pHandler
    && ((int (__fastcall *)(IAutoplayHandler *, int *, _QWORD, _QWORD, const _DEVPROPCOMPKEY *, unsigned int *, const _DEVPROPERTY **))pHandler->GetHandlerTypeInformation)(
         pHandler,
         &fImmersive,
         0LL,
         0LL,
         Keys_4,
         &cPropertyCount,
         &pProperties) >= 0 )
  {
    aSSE[6].val.dwVal = fImmersive == 0;
  }
  else
  {
    aSSE[6].val.dwVal = 2;
  }
  v30 = this->_pszDeviceIDAlt == 0LL;
  aSSE[6].dwType = 1;
  aSSE[6].cbStruct = 16;
  aSSE[7].val.dwVal = !v30;
  aSSE[7].cbStruct = 16;
  aSSE[7].dwType = 1;
  aSSE[8].cbStruct = 16;
  *(_QWORD *)&aSSE[8].dwType = 1LL;
  v17 = CAutoPlayHandlerChooser::_CountHandlers(this, 1, 0);
  aSSE[9].cbStruct = 16;
  aSSE[9].val.dwVal = v17;
  aSSE[9].dwType = 1;
  v18 = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 0);
  aSSE[10].cbStruct = 16;
  aSSE[10].val.dwVal = v18;
  aSSE[10].dwType = 1;
  aSSE[11].val.dwVal = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 1);
  v19 = this->_fAutoInvoke != 0;
  aSSE[11].dwType = 1;
  aSSE[12].dwType = 1;
  aSSE[11].cbStruct = 16;
  aSSE[12].cbStruct = 16;
  fSearching = this->_fSearching;
  v21 = this->_pszInvokeHandler;
  aSSE[12].val.dwVal = (this->_fToastDismissed != 0 ? 2 : 0) | (this->_fToastActivated != 0) | (v19 ? 4 : 0);
  v22 = v21 != 0LL;
  v23 = fSearching != 0 ? 2 : 0;
  if ( !v21
    || (pszRecommendedApp = this->_pszRecommendedApp) == 0LL
    || (v25 = StrCmpIW(v21, pszRecommendedApp), v26 = 4, v25) )
  {
    v26 = 0;
  }
  fDownloadingHandlerShown = this->_fDownloadingHandlerShown;
  if ( !fDownloadingHandlerShown || (v28 = 8, this->_fDownloadingHandlerComplete) )
    v28 = 0;
  v19 = this->_fSaveDefault != 0;
  aSSE[13].cbStruct = 16;
  v29 = this->_pszRecommendedApp;
  aSSE[13].dwType = 1;
  v30 = this->_fSearching == 0;
  aSSE[13].val.dwVal = v26 | v28 | v22 | v23 | (v19 ? 0x10 : 0);
  v31 = v29 != 0LL ? 2 : 0;
  v32 = fDownloadingHandlerShown != 0 ? 4 : 0;
  pszParams = this->_pszParams;
  v34 = this->_fNewOptions != 0 ? 8 : 0;
  if ( !pszParams || (v35 = 16, !*pszParams) )
    v35 = 0;
  v19 = this->_pszDisplayObjectID != 0LL;
  aSSE[14].cbStruct = 16;
  aSSE[14].dwType = 1;
  aSSE[14].val.dwVal = !v30 | v31 | v32 | v34 | v35 | (v19 ? 0x20 : 0);
  WinSqmAddToStreamEx(0LL, 8856LL, 15LL, aSSE, 0);
  v36 = WindowsGetStringRawBuffer(v6, 0LL);
  WinSqmSetString(0LL, 10505LL, v36);
  if ( v6 )
    WindowsDeleteString(v6);
  if ( hstring )
    WindowsDeleteString(hstring);
}
