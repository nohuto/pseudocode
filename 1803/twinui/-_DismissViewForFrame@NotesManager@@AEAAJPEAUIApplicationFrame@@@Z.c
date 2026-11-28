/*
 * XREFs of ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x180272CD4
 * Callers:
 *     ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x18025CA60 (-OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x180255AB8 (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x180278224 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18027AAE4 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_DismissViewForFrame(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  signed __int32 v6; // r13d
  bool v7; // r12
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // rdi
  __int64 *i; // r14
  unsigned int v11; // edi
  volatile signed __int32 *v12; // rdx
  signed __int32 *v13; // roff
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int v16; // eax
  bool v17; // r15
  const char *v18; // r9
  __int64 v19; // rax
  std::_Ref_count_base *v20; // rdi
  int v21; // eax
  int v22; // eax
  int started; // eax
  __int64 v24; // rdx
  std::_Ref_count_base *v26[2]; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v28[2]; // [rsp+48h] [rbp-28h] BYREF
  bool v29; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base **v30; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  RTL_SRWLOCK *SRWLock; // [rsp+B0h] [rbp+40h]
  __int64 *v33; // [rsp+B8h] [rbp+48h] BYREF

  _m_prefetchw((char *)this + 224);
  v4 = *((_DWORD *)this + 56);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 56, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = v4 != 0;
  *(_OWORD *)v26 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 336);
  SRWLock = (RTL_SRWLOCK *)((char *)this + 336);
  AcquireSRWLockExclusive((PSRWLOCK)this + 42);
  v9 = (__int64 *)*((_QWORD *)this + 45);
  for ( i = (__int64 *)*((_QWORD *)this + 44);
        i != v9
     && (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationFrame *))(**(_QWORD **)(*i + 32) + 24LL))(
          *(_QWORD *)(*i + 32),
          a2) != 1;
        i += 2 )
  {
    ;
  }
  v33 = i;
  if ( i == *((__int64 **)this + 45) )
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3593LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    goto LABEL_16;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v26, i);
  v12 = (volatile signed __int32 *)v26[0];
  v13 = (signed __int32 *)v26[0];
  _m_prefetchw(v26[0]);
  v14 = *v13;
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange(v12, v14, v14);
  }
  while ( v15 != v14 );
  if ( !v14 )
  {
    _InterlockedExchange((volatile __int32 *)v26[0], 1);
    v28[0] = (__int64 *)this;
    v28[1] = (__int64 *)&v33;
    v29 = v7;
    v30 = v27;
    v16 = wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___(v28);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3608LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_15;
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v17 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 59);
    v19 = *((_QWORD *)this + 60);
    v20 = v26[0];
    if ( v19 )
    {
      if ( v19 != *((_QWORD *)v26[0] + 4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xE23,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
    }
    else
    {
      v17 = v6 == 0;
    }
    if ( this != (NotesManager *)-472LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 59);
    v21 = NotesManager::_RemoveFromPresentationRegistration(this, v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3631LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v21);
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 62) + 32LL))(
            *((_QWORD *)this + 62),
            *((_QWORD *)v20 + 4));
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3633LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v22);
    started = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v20 + 3) + 336LL))(*((_QWORD *)v20 + 3), 1LL);
    v11 = started;
    if ( started < 0 )
    {
      v24 = 3634LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)started);
      goto LABEL_41;
    }
    if ( v27[0] )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v24 = 3639LL;
        goto LABEL_39;
      }
    }
    else if ( v17 )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v24 = 3645LL;
        goto LABEL_39;
      }
    }
    v11 = 0;
    goto LABEL_41;
  }
  v11 = 0;
LABEL_15:
  v8 = SRWLock;
LABEL_16:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_41:
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  return v11;
}
