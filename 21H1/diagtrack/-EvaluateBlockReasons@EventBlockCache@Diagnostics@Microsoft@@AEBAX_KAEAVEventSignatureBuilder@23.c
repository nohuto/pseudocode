/*
 * XREFs of ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x1801A31CC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BAF0 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180006DD4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@@Z @ 0x180006F84 (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperBinary@@@Z @ 0x180007018 (--$Write@U-$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800AD02C (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801289D4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?test@?$bitset@$03@std@@QEBA_N_K@Z @ 0x180128D10 (-test@-$bitset@$03@std@@QEBA_N_K@Z.c)
 *     _lambda_a889874d6b262e01f05d06c16cd00f25_::operator() @ 0x1801A308C (_lambda_a889874d6b262e01f05d06c16cd00f25_--operator().c)
 *     ?set@?$bitset@$06@std@@QEAAAEAV12@_K_N@Z @ 0x1801A445C (-set@-$bitset@$06@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D5520 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
        RTL_SRWLOCK *a1,
        __int64 a2,
        Microsoft::Diagnostics::EventSignatureBuilder *a3,
        char a4,
        unsigned __int64 Signature,
        __int64 a6,
        __int64 a7)
{
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 Ptr; // r8
  _DWORD *v15; // rbx
  _DWORD *v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int8 v24; // al
  unsigned __int64 v25; // r12
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  Microsoft::Diagnostics::EventSignatureBuilder *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r11
  __int64 v37; // r10
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r9
  RTL_SRWLOCK *v49; // [rsp+30h] [rbp-28h] BYREF
  __int64 v50; // [rsp+38h] [rbp-20h] BYREF
  __int16 v51; // [rsp+40h] [rbp-18h]
  __int64 v52; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+50h] BYREF
  Microsoft::Diagnostics::EventSignatureBuilder *v54; // [rsp+B0h] [rbp+58h]
  int v55; // [rsp+B8h] [rbp+60h] BYREF

  LOBYTE(v55) = a4;
  v54 = a3;
  v53 = a2;
  v9 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  v49 = v9;
  v10 = a6;
  v52 = a6;
  v12 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
          v11,
          (__int64)&v53);
  v13 = 2 * ((__int64)a1[9].Ptr & v12);
  Ptr = (__int64)a1[6].Ptr;
  v15 = *(_DWORD **)(Ptr + 16 * ((__int64)a1[9].Ptr & v12));
  v16 = a1[4].Ptr;
  while ( 1 )
  {
    v17 = *(_DWORD **)(Ptr + 8 * v13) == v16 ? a1[4].Ptr : **(_DWORD ***)(Ptr + 8 * v13 + 8);
    if ( v15 == v17 )
      break;
    if ( *((_QWORD *)v15 + 2) == a2 )
      goto LABEL_9;
    v15 = *(_DWORD **)v15;
  }
  v15 = a1[4].Ptr;
LABEL_9:
  v18 = a7;
  if ( v15 != v16 )
  {
    LODWORD(a6) = v15[6];
    if ( std::bitset<4>::test((__int64)&a6, 1uLL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180322959,
          v22,
          v23,
          &v50);
      }
      LOBYTE(v22) = 1;
      std::bitset<7>::set(v18, 1LL, v22);
    }
    v24 = std::bitset<4>::test((__int64)&a6, 0LL);
    v25 = Signature;
    if ( v24 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_1803229D1,
          Ptr,
          v26,
          &v50);
      }
    }
    else
    {
      if ( Signature )
        goto LABEL_30;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        a6 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperBinary>(
          v27,
          byte_18032298C,
          Ptr,
          v28,
          (__int64)&a6,
          &v50);
      }
      LOBYTE(Ptr) = 1;
      std::bitset<7>::set(v18, 0LL, Ptr);
    }
    if ( !v25 )
      goto LABEL_33;
    goto LABEL_30;
  }
  if ( !Signature )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
    {
      v50 = *(_QWORD *)v10;
      v51 = 2 * *(_WORD *)(v10 + 8);
      Signature = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        v19,
        byte_18032298C,
        Ptr,
        v20,
        (__int64)&Signature,
        &v50);
    }
    v21 = 0LL;
    goto LABEL_32;
  }
LABEL_30:
  if ( !lambda_a889874d6b262e01f05d06c16cd00f25_::operator()((__int64)&v52, &Signature) )
    goto LABEL_33;
  v21 = 4LL;
LABEL_32:
  LOBYTE(Ptr) = 1;
  std::bitset<7>::set(v18, v21, Ptr);
LABEL_33:
  if ( (_BYTE)v55 )
  {
    if ( v15 == a1[4].Ptr )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        LOBYTE(v55) = Ptr;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary>(
          v29,
          byte_18032287B,
          Ptr,
          v30,
          (__int64)&v55,
          &v50);
      }
LABEL_63:
      v44 = 2LL;
LABEL_64:
      LOBYTE(Ptr) = 1;
      std::bitset<7>::set(v18, v44, Ptr);
      goto LABEL_65;
    }
    v55 = v15[6];
    if ( std::bitset<4>::test((__int64)&v55, 3uLL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180322844,
          v31,
          v32,
          &v50);
      }
      LOBYTE(v31) = 1;
      std::bitset<7>::set(v18, 3LL, v31);
    }
    if ( !std::bitset<4>::test((__int64)&v55, 2uLL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180322806,
          Ptr,
          v48,
          &v50);
      }
      goto LABEL_63;
    }
    v33 = v54;
    Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v54);
    v35 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
            v34,
            (__int64)&Signature);
    v37 = 2 * ((__int64)a1[41].Ptr & v35);
    Ptr = (__int64)a1[38].Ptr;
    v38 = *(_QWORD **)(Ptr + 16 * ((__int64)a1[41].Ptr & v35));
    v39 = a1[36].Ptr;
    while ( 1 )
    {
      v40 = *(_QWORD **)(Ptr + 8 * v37) == v39 ? a1[36].Ptr : **(_QWORD ***)(Ptr + 8 * v37 + 8);
      if ( v38 == v40 )
        break;
      if ( v38[2] == v36 )
        goto LABEL_52;
      v38 = (_QWORD *)*v38;
    }
    v38 = a1[36].Ptr;
LABEL_52:
    if ( v38 == v39 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v33);
        v50 = *(_QWORD *)v10;
        v51 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
          v41,
          byte_180322910,
          v42,
          v43,
          &v50,
          (__int64)&Signature);
      }
      v44 = 5LL;
      goto LABEL_64;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
    {
      Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v33);
      v50 = *(_QWORD *)v10;
      v51 = 2 * *(_WORD *)(v10 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        v45,
        byte_1803228CD,
        v46,
        v47,
        &v50,
        (__int64)&Signature);
    }
  }
LABEL_65:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v49);
}
