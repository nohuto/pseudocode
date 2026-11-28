/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800AC290
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180027248 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18004D16C (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004D230 (-zInternalStart@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800515D4 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180063508 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180063584 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800AC5E4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x1800ACAB8 (-WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTra.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x1800ACCB8 (-IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1800ACDCC (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801153E8 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1802AFB2C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803325F0 (-EnsureWatchingCurrentThread@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$.c)
 *     ?Provider@QuietHoursServiceTraceProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x180332AC8 (-Provider@QuietHoursServiceTraceProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v5; // r14
  char v6; // si
  const struct _tlgProvider_t *v7; // rax
  int v8; // ebx
  int v9; // r8d
  int v10; // ecx
  QuietHoursService *v11; // rcx
  unsigned int v12; // r9d
  bool IsProcessInExclusionList; // bl
  QuietHoursService *v14; // rcx
  int v15; // edx
  HMONITOR v16; // rbx
  HMONITOR v17; // rax
  WCHAR *FileNameW; // rax
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  POINT pt; // [rsp+50h] [rbp-B8h] BYREF
  const unsigned __int16 *v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[6]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h]
  WCHAR pszPath[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  WCHAR ClassName[264]; // [rsp+3B8h] [rbp+2B0h] BYREF

  v22[1] = (const unsigned __int16 *)-2LL;
  v5 = 1;
  v6 = a2 & 1;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"OnRudeWindowStateChange");
  v23[0] = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v23);
  v7 = QuietHoursServiceTraceProvider::Provider();
  v8 = (int)v7;
  if ( *(_DWORD *)v7 > 5u && tlgKeywordOn((__int64)v7, 0x200000000000LL) )
  {
    LOBYTE(v20) = v6;
    pt.x = GetCurrentThreadId();
    v22[0] = 0LL;
    v9 = v24;
    if ( !*(_BYTE *)(v24 + 4) || _tlgGuidIsZero((const struct _GUID *)(v24 + 24)) )
      v10 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v8,
      (unsigned int)&unk_1804DE4C7,
      v9 + 8,
      v10,
      (__int64)v22,
      (__int64)&pt,
      (__int64)&v20);
  }
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(v23);
  memset_0(pszPath, 0, 0x208uLL);
  if ( !v6
    || !a3
    || QuietHoursService::GetProcessPathOrAppIdFromHwnd(v11, a3, (unsigned __int16 *)pszPath, v12) < 0
    || (IsProcessInExclusionList = QuietHoursService::IsProcessInExclusionList(
                                     (QuietHoursService *)(a1 - 96),
                                     (const unsigned __int16 *)pszPath),
        memset_0(ClassName, 0, 0x208uLL),
        GetClassNameW(a3, ClassName, 260),
        QuietHoursService::WriteDetailedTelemetry(
          v14,
          (struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v23,
          a3,
          (const unsigned __int16 *)pszPath,
          IsProcessInExclusionList,
          (const unsigned __int16 *)ClassName),
        !IsProcessInExclusionList) )
  {
    pt = 0LL;
    v16 = MonitorFromPoint(0LL, 1u);
    v17 = MonitorFromWindow(a3, 2u);
    if ( !v6 || v16 != v17 )
      v5 = 0;
    *(_BYTE *)(a1 + 345) = v5;
    if ( v6 )
    {
      if ( PathIsFileSpecW(pszPath) )
        FileNameW = pszPath;
      else
        FileNameW = PathFindFileNameW(pszPath);
      v22[0] = (const unsigned __int16 *)FileNameW;
      Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        (Microsoft::WRL::Wrappers::HString *)(a1 + 352),
        v22);
    }
    else
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 352));
      *(_QWORD *)(a1 + 352) = 0LL;
    }
    QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)(a1 - 96));
  }
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v23,
    v15);
  v23[0] = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return 0LL;
}
