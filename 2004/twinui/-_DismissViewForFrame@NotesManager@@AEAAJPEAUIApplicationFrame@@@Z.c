/*
 * XREFs of ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802C8D10
 * Callers:
 *     ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1802B5960 (-OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180297F54 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802ABD94 (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802CE2F4 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802D0C48 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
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
  _QWORD v28[2]; // [rsp+48h] [rbp-28h] BYREF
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
  v8 = (RTL_SRWLOCK *)((char *)this + 352);
  SRWLock = (RTL_SRWLOCK *)((char *)this + 352);
  AcquireSRWLockExclusive((PSRWLOCK)this + 44);
  v9 = (__int64 *)*((_QWORD *)this + 47);
  for ( i = (__int64 *)*((_QWORD *)this + 46);
        i != v9
     && (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationFrame *))(**(_QWORD **)(*i + 32) + 24LL))(
          *(_QWORD *)(*i + 32),
          a2) != 1;
        i += 2 )
  {
    ;
  }
  v33 = i;
  if ( i == *((__int64 **)this + 47) )
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF96,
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
    v28[0] = this;
    v28[1] = &v33;
    v29 = v7;
    v30 = v27;
    v16 = wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___((__int64)v28);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA5,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_15;
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v17 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 63);
    v19 = *((_QWORD *)this + 64);
    v20 = v26[0];
    if ( v19 )
    {
      if ( v19 != *((_QWORD *)v26[0] + 4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xFB0,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 64);
    }
    else
    {
      v17 = v6 == 0;
    }
    if ( this != (NotesManager *)-504LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 63);
    v21 = NotesManager::_RemoveFromPresentationRegistration(this, v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFBC,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v21);
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 66) + 32LL))(
            *((_QWORD *)this + 66),
            *((_QWORD *)v20 + 4));
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFBE,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v22);
    started = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v20 + 3) + 392LL))(*((_QWORD *)v20 + 3), 1LL);
    v11 = started;
    if ( started < 0 )
    {
      v24 = 4031LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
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
        v24 = 4036LL;
        goto LABEL_39;
      }
    }
    else if ( v17 )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v24 = 4042LL;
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
