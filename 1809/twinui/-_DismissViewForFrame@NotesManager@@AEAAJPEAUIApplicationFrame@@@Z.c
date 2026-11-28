/*
 * XREFs of ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802DA900
 * Callers:
 *     ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x18009B220 (-OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802BEADC (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802DFE68 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802E273C (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_DismissViewForFrame(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  signed __int32 v6; // r12d
  bool v7; // r13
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
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  int started; // eax
  __int64 v25; // rdx
  std::_Ref_count_base *v27[2]; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v29[2]; // [rsp+48h] [rbp-28h] BYREF
  bool v30; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base **v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  RTL_SRWLOCK *SRWLock; // [rsp+B0h] [rbp+40h]
  __int64 *v34; // [rsp+B8h] [rbp+48h] BYREF

  _m_prefetchw((char *)this + 216);
  v4 = *((_DWORD *)this + 54);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 54, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = v4 != 0;
  *(_OWORD *)v27 = 0LL;
  *(_OWORD *)v28 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 328);
  SRWLock = (RTL_SRWLOCK *)((char *)this + 328);
  AcquireSRWLockExclusive((PSRWLOCK)this + 41);
  v9 = (__int64 *)*((_QWORD *)this + 44);
  for ( i = (__int64 *)*((_QWORD *)this + 43);
        i != v9
     && (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationFrame *))(**(_QWORD **)(*i + 32) + 24LL))(
          *(_QWORD *)(*i + 32),
          a2) != 1;
        i += 2 )
  {
    ;
  }
  v34 = i;
  if ( i == *((__int64 **)this + 44) )
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE14,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    goto LABEL_16;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v27, i);
  v12 = (volatile signed __int32 *)v27[0];
  v13 = (signed __int32 *)v27[0];
  _m_prefetchw(v27[0]);
  v14 = *v13;
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange(v12, v14, v14);
  }
  while ( v15 != v14 );
  if ( !v14 )
  {
    _InterlockedExchange((volatile __int32 *)v27[0], 1);
    v29[0] = this;
    v29[1] = &v34;
    v30 = v7;
    v31 = v28;
    v16 = wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___((__int64)v29);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE23,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_15;
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v17 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 58);
    v19 = *((_QWORD *)this + 59);
    v20 = v27[0];
    if ( v19 )
    {
      if ( v19 != *((_QWORD *)v27[0] + 4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xE2E,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
      v21 = *((_QWORD *)this + 59);
      if ( v21 )
      {
        *((_QWORD *)this + 59) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    else
    {
      v17 = v6 == 0;
    }
    if ( this != (NotesManager *)-464LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 58);
    v22 = NotesManager::_RemoveFromPresentationRegistration(this, v20);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE3A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v22);
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 61) + 32LL))(
            *((_QWORD *)this + 61),
            *((_QWORD *)v20 + 4));
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE3C,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v23);
    started = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v20 + 3) + 392LL))(*((_QWORD *)v20 + 3), 1LL);
    v11 = started;
    if ( started < 0 )
    {
      v25 = 3645LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)started);
      goto LABEL_42;
    }
    if ( v28[0] )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v25 = 3650LL;
        goto LABEL_40;
      }
    }
    else if ( v17 )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v25 = 3656LL;
        goto LABEL_40;
      }
    }
    v11 = 0;
    goto LABEL_42;
  }
  v11 = 0;
LABEL_15:
  v8 = SRWLock;
LABEL_16:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_42:
  if ( v28[1] )
    std::_Ref_count_base::_Decref(v28[1]);
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  return v11;
}
