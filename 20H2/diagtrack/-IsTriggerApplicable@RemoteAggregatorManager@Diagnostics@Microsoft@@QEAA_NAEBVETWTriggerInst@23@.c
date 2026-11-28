/*
 * XREFs of ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800F3F10
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@@Z @ 0x18000831C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvi.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@56@Z @ 0x1800083B0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperB.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r12
  _QWORD *v4; // r14
  _QWORD *v5; // r15
  struct _Mtx_internal_imp_t *v8; // rsi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  char *v12; // r10
  __int64 *v13; // rcx
  _QWORD *v14; // rdx
  char *v15; // r11
  char *v16; // rax
  _QWORD *v17; // rdx
  int v18; // ebx
  signed __int64 v19; // r11
  unsigned __int16 v20; // r8
  _QWORD *v21; // rax
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rcx
  int v24; // r9d
  signed __int64 v25; // r10
  unsigned __int16 v26; // dx
  const struct std::nothrow_t *v27; // rdx
  _BYTE *v28; // rcx
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rcx
  std::_Ref_count_base *v32; // rcx
  __int64 v33; // rdx
  unsigned __int8 v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  char v44; // [rsp+50h] [rbp-B0h] BYREF
  char v45[7]; // [rsp+51h] [rbp-AFh] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  __int64 v49; // [rsp+70h] [rbp-90h] BYREF
  struct _Mtx_internal_imp_t *v50; // [rsp+78h] [rbp-88h]
  char v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int16 v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  __int16 v55; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v56; // [rsp+A8h] [rbp-58h]
  _QWORD *v57; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v59; // [rsp+C0h] [rbp-40h]
  char v60[16]; // [rsp+C8h] [rbp-38h] BYREF
  char v61[16]; // [rsp+D8h] [rbp-28h] BYREF
  char v62[16]; // [rsp+E8h] [rbp-18h] BYREF
  char v63[16]; // [rsp+F8h] [rbp-8h] BYREF
  void *v64; // [rsp+108h] [rbp+8h] BYREF
  __m128i si128; // [rsp+118h] [rbp+18h]

  v8 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1816);
  v50 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1816);
  v51 = 0;
  v9 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1816));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_48;
  }
  v51 = 1;
  v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
  v11 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 80LL))(v10, &v64);
  v12 = (char *)v11;
  v4 = (_QWORD *)*((_QWORD *)this + 237);
  v5 = v4;
  v13 = (__int64 *)v4[1];
  v14 = v4;
  v3 = 0LL;
  if ( !*((_BYTE *)v13 + 25) )
  {
    v3 = *(_QWORD *)(v11 + 16);
    goto LABEL_4;
  }
  while ( 1 )
  {
    if ( v5 == v14 )
      goto LABEL_38;
    v21 = v5 + 4;
    v2 = v5[6];
    if ( v5[7] >= 8uLL )
      v21 = (_QWORD *)*v21;
    v22 = *((_QWORD *)v12 + 2);
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(char **)v12;
    v58 = v5[6];
    v59 = v22;
    v23 = v2;
    if ( v2 >= v22 )
      v23 = v22;
    v24 = 0;
    if ( v23 )
    {
      v25 = v12 - (char *)v21;
      while ( 1 )
      {
        v26 = *(_WORD *)((char *)v21 + v25);
        if ( v26 < *(_WORD *)v21 )
        {
          v24 = -1;
          goto LABEL_36;
        }
        if ( v26 > *(_WORD *)v21 )
          break;
        if ( v23 == 1 )
          goto LABEL_36;
        --v23;
        v21 = (_QWORD *)((char *)v21 + 2);
      }
      v24 = 1;
    }
LABEL_36:
    if ( v24 )
    {
      if ( v24 >= 0 )
        goto LABEL_39;
LABEL_38:
      v5 = v4;
      goto LABEL_39;
    }
LABEL_48:
    if ( v22 < v2 )
      goto LABEL_38;
LABEL_39:
    if ( si128.m128i_i64[1] < 8uLL )
      goto LABEL_50;
    v27 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
    v28 = v64;
    if ( (unsigned __int64)v27 < 0x1000 )
      break;
    v27 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41);
    v28 = (_BYTE *)*((_QWORD *)v64 - 1);
    if ( (unsigned __int64)((_BYTE *)v64 - v28 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v28, v27);
    __debugbreak();
LABEL_43:
    if ( (unsigned __int64)v4 >= v3 )
    {
LABEL_44:
      v5 = v13;
      v13 = (__int64 *)*v13;
      goto LABEL_20;
    }
    while ( 1 )
    {
      v13 = (__int64 *)v13[2];
LABEL_20:
      if ( *((_BYTE *)v13 + 25) )
        break;
LABEL_4:
      v15 = (char *)(v13 + 4);
      v16 = v12;
      if ( *((_QWORD *)v12 + 3) >= 8uLL )
        v16 = *(char **)v12;
      v4 = (_QWORD *)v13[6];
      if ( (unsigned __int64)v13[7] >= 8 )
        v15 = *(char **)v15;
      v56 = v3;
      v57 = v4;
      v17 = (_QWORD *)v3;
      if ( v3 >= (unsigned __int64)v4 )
        v17 = v4;
      v18 = 0;
      if ( v17 )
      {
        v19 = v15 - v16;
        while ( 1 )
        {
          v20 = *(_WORD *)&v16[v19];
          if ( v20 < *(_WORD *)v16 )
          {
            v18 = -1;
            goto LABEL_17;
          }
          if ( v20 > *(_WORD *)v16 )
            break;
          if ( v17 == (_QWORD *)1 )
            goto LABEL_17;
          v17 = (_QWORD *)((char *)v17 - 1);
          v16 += 2;
        }
        v18 = 1;
      }
LABEL_17:
      if ( !v18 )
        goto LABEL_43;
      if ( v18 >= 0 )
        goto LABEL_44;
    }
    v14 = (_QWORD *)*((_QWORD *)this + 237);
    v4 = v14;
    v3 = 0LL;
  }
  operator delete(v28, v27);
LABEL_50:
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v64) = v3;
  if ( v5 != *((_QWORD **)this + 237) )
    goto LABEL_53;
  while ( 1 )
  {
    v29 = _Mtx_unlock(v8);
    if ( !v29 )
      break;
    std::_Throw_C_error(v29);
LABEL_53:
    v30 = v5[8];
    v31 = v5[9];
    if ( v31 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
      v32 = (std::_Ref_count_base *)v5[9];
      v8 = v50;
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
    }
    v33 = *(_QWORD *)(v30 + 64);
    v34 = *(_BYTE *)(v30 + 80);
    if ( (!v33 || (v33 & *((_QWORD *)a2 + 115)) != 0) && *((_BYTE *)a2 + 928) <= v34 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u
        && (qword_18037D248 & 0x80u) != 0LL
        && (qword_18037D250 & 0x80) == qword_18037D250 )
      {
        v39 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v60) + 8);
        v52 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v61);
        v53 = 2 * v39;
        v46 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary>(
          v40,
          byte_180329D32,
          v41,
          v42,
          &v46,
          &v52);
      }
      std::_Mutex_base::unlock(v8);
      LOBYTE(v29) = 1;
      return v29;
    }
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18037D248 & 0x80u) != 0LL
      && (qword_18037D250 & 0x80) == qword_18037D250 )
    {
      v44 = *((_BYTE *)a2 + 928);
      v47 = *((_QWORD *)a2 + 115);
      v45[0] = v34;
      v48 = v33;
      v35 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v62) + 8);
      v54 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v63);
      v55 = 2 * v35;
      v49 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v36,
        byte_180329C9D,
        v37,
        v38,
        &v49,
        &v54,
        (__int64)&v48,
        (__int64)v45,
        (__int64)&v47,
        (__int64)&v44);
    }
  }
  return v29;
}
