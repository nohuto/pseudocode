/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180400060
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1801BA68C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1801C47F4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1801C4AAC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_1801C4AAC.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801C577C (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z @ 0x18040171C (-get@-$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateIns.c)
 */

char __fastcall wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  _DWORD *v13; // rcx
  int v14; // eax
  int v16; // [rsp+B0h] [rbp-80h] BYREF
  int v17; // [rsp+B4h] [rbp-7Ch] BYREF
  int v18; // [rsp+B8h] [rbp-78h] BYREF
  int v19; // [rsp+BCh] [rbp-74h] BYREF
  int v20; // [rsp+C0h] [rbp-70h] BYREF
  int v21; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+100h] [rbp-30h] BYREF
  __int64 v30; // [rsp+108h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+110h] [rbp-20h] BYREF
  __int64 v32; // [rsp+118h] [rbp-18h] BYREF
  __int64 v33; // [rsp+120h] [rbp-10h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    v9 = *(_DWORD **)(wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(
                        v4,
                        _lambda_f36148558feb05ee9317e3efb40067dd_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v9 > 2u && tlgKeywordOn((__int64)v9, 0x200000000000LL) )
    {
      v30 = *((_QWORD *)a2 + 5);
      v21 = a2[15];
      v20 = a2[2];
      v29 = *((_QWORD *)a2 + 14);
      v12 = a1[6];
      v28 = *((_QWORD *)a2 + 13);
      v19 = a2[24];
      v27 = *((_QWORD *)a2 + 11);
      v26 = *((_QWORD *)a2 + 10);
      v18 = a2[18];
      v25 = *((_QWORD *)a2 + 8);
      v17 = a2[6];
      v24 = *((_QWORD *)a2 + 2);
      v16 = *a2;
      v32 = *((_QWORD *)a2 + 15);
      LODWORD(v22) = a2[14];
      v33 = *((_QWORD *)a2 + 6);
      LODWORD(v23) = a2[1];
      SRWLock = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v10,
        (unsigned __int8 *)dword_180611F5B,
        (const GUID *)(v12 + 8),
        v11,
        (__int64)&SRWLock,
        (__int64)&v23,
        (const char **)&v33,
        (__int64)&v22,
        (const char **)&v32,
        (__int64)&v16,
        (const WCHAR **)&v24,
        (__int64)&v17,
        (const char **)&v25,
        (__int64)&v18,
        (const char **)&v26,
        (const WCHAR **)&v27,
        (__int64)&v19,
        (const char **)&v28,
        (const WCHAR **)&v29,
        (__int64)&v20,
        (__int64)&v21,
        (const char **)&v30);
    }
  }
  else
  {
    v5 = *(_DWORD **)(wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(
                        v4,
                        _lambda_f36148558feb05ee9317e3efb40067dd_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v5 > 2u && tlgKeywordOn((__int64)v5, 0x200000000000LL) )
    {
      v8 = a1[6];
      v23 = *((_QWORD *)a2 + 14);
      v22 = *((_QWORD *)a2 + 13);
      v16 = a2[24];
      v24 = *((_QWORD *)a2 + 11);
      v25 = *((_QWORD *)a2 + 10);
      v17 = a2[18];
      v26 = *((_QWORD *)a2 + 8);
      v18 = a2[6];
      v27 = *((_QWORD *)a2 + 2);
      v19 = *a2;
      v28 = *((_QWORD *)a2 + 15);
      v20 = a2[14];
      v29 = *((_QWORD *)a2 + 6);
      v21 = a2[1];
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v6,
        (unsigned __int8 *)dword_180611E46,
        (const GUID *)(v8 + 8),
        v7,
        (__int64)&v30,
        (__int64)&v21,
        (const char **)&v29,
        (__int64)&v20,
        (const char **)&v28,
        (__int64)&v19,
        (const WCHAR **)&v27,
        (__int64)&v18,
        (const char **)&v26,
        (__int64)&v17,
        (const char **)&v25,
        (const WCHAR **)&v24,
        (__int64)&v16,
        (const char **)&v22,
        (const WCHAR **)&v23);
    }
  }
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v13 = (_DWORD *)a1[6];
  v14 = a2[1];
  if ( v14 != v13[21] && (v14 != v13[19] || (int)v13[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v13 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
