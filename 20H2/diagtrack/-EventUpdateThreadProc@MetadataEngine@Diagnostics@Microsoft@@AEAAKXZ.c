/*
 * XREFs of ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180069DB8
 * Callers:
 *     ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801AD470 (-StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___ @ 0x180069D80 (wil--ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18006AA60 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801197E4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180150028 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        bool a3)
{
  HANDLE *v4; // r13
  DWORD v5; // eax
  const char *v6; // r9
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  _QWORD *i; // rbx
  _QWORD **v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 *v14; // r14
  __int64 *j; // rbx
  int v16; // eax
  signed int LastError; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v22; // [rsp+38h] [rbp-60h]
  HANDLE TokenHandle; // [rsp+40h] [rbp-58h] BYREF
  char v24; // [rsp+48h] [rbp-50h]
  HANDLE Handles[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v26[7]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v28; // [rsp+A0h] [rbp+8h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180326B23);
  TokenHandle = 0LL;
  v24 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, a3);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803859E0, 0LL, 0LL) )
    v4 = (HANDLE *)(xmmword_1803859E0 + 264);
  else
    v4 = this + 23;
  Handles[0] = this[2];
  Handles[1] = v4[16];
  do
  {
    while ( 1 )
    {
      v5 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( !v5 )
      {
        Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
        return 0LL;
      }
      if ( v5 != 1 )
        break;
      Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(v4, &v21);
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21);
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
      v9 = 2 * (v8 & (unsigned __int64)this[21]);
      for ( i = (_QWORD *)*((_QWORD *)this[18] + 2 * (v8 & (unsigned __int64)this[21])); ; i = (_QWORD *)*i )
      {
        v11 = (_QWORD **)this[18];
        v12 = this[16];
        if ( v11[v9] == v12 )
          v13 = this[16];
        else
          v13 = (_QWORD *)*v11[v9 + 1];
        if ( i == v13 )
        {
          i = this[16];
          goto LABEL_14;
        }
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)i[2] + 72LL))(i[2], v7) )
          break;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, i[2]) )
        i = this[16];
      v12 = this[16];
LABEL_14:
      if ( i != v12 )
      {
        v14 = (__int64 *)i[4];
        for ( j = (__int64 *)i[3]; j != v14; j += 2 )
        {
          v26[0] = j;
          v26[1] = &v21;
          v16 = wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___(v26);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x221,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
              (const char *)(unsigned int)v16);
        }
      }
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
    }
  }
  while ( v5 != -1 );
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v28 = LastError;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180326AA0,
      v19,
      v20,
      (__int64)&v28);
  }
  wil::details::in1diag3::Throw_GetLastError(
    retaddr,
    (void *)0x210,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
    v6);
  return v28;
}
