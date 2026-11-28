/*
 * XREFs of ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x18005E410
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CB60 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18003D2DC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18005EF50 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1801C40F4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1801C40F4.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801E0C7C (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::StopActivity(ShellExecuteProvider::ShellExecuteNormal *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r8
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  int v15; // [rsp+A0h] [rbp-80h] BYREF
  DWORD v16; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v17; // [rsp+A8h] [rbp-78h] BYREF
  int v18; // [rsp+B0h] [rbp-70h] BYREF
  int v19; // [rsp+B4h] [rbp-6Ch] BYREF
  int v20; // [rsp+B8h] [rbp-68h] BYREF
  int v21; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v30; // [rsp+100h] [rbp-20h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v8 = *(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                        v7,
                        _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v8 > 5u && (unsigned __int8)tlgKeywordOn(v8, 0x400000000000LL) )
    {
      v10 = *((_QWORD *)v4 + 14);
      v11 = *((_QWORD *)this + 6);
      v17 = 0LL;
      v22 = v10;
      v23 = *((_QWORD *)v4 + 13);
      v18 = v4[24];
      v24 = *((_QWORD *)v4 + 11);
      v25 = *((_QWORD *)v4 + 10);
      v19 = v4[18];
      v26 = *((_QWORD *)v4 + 8);
      v20 = v4[6];
      v27 = *((_QWORD *)v4 + 2);
      v21 = *v4;
      v28 = *((_QWORD *)v4 + 15);
      v15 = v4[14];
      v29 = *((_QWORD *)v4 + 6);
      v16 = v4[1];
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v9,
        (int)&dword_180613482,
        v11 + 8,
        (__int64)&v17,
        (__int64)&v30,
        (__int64)&v16,
        (__int64)&v29,
        (__int64)&v15,
        (__int64)&v28,
        (__int64)&v21,
        (__int64)&v27,
        (__int64)&v20,
        (__int64)&v26,
        (__int64)&v19,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v18,
        (__int64)&v23,
        (__int64)&v22);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      (RTL_SRWLOCK **)&v17);
    v5 = (RTL_SRWLOCK *)v17;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v5,
                       _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v6 > 5u
      && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 6);
      v16 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 76);
      v17 = 0LL;
      v15 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_18061342F,
        (const GUID *)(v13 + 8),
        0LL,
        (__int64)&v17,
        (__int64)&v15,
        (__int64)&v16);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteNormal *)((char *)this + 8));
}
