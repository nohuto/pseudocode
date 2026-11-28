/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x180271200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180257FE8 (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x180261758 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261B80 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18027C2B4 (-erase@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnRegisterCallback(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  _DWORD *Ptr; // rax
  _DWORD *i; // r8
  unsigned int v7; // edi
  _BYTE v9[8]; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"UnRegisterCallback");
  v10[0] = &NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity((NotesManagerTelemetry::UnRegisterCallback *)v10, a2);
  v4 = this + 40;
  AcquireSRWLockExclusive(this + 40);
  Ptr = this[49].Ptr;
  for ( i = this[48].Ptr; i != Ptr && *i != a2; i += 4 )
    ;
  if ( i == Ptr )
  {
    if ( this != (RTL_SRWLOCK *)-320LL )
      ReleaseSRWLockExclusive(this + 40);
    v7 = -2147467259;
  }
  else
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(&this[48], v9);
    v7 = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v10);
  }
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback((NotesManagerTelemetry::UnRegisterCallback *)v10);
  return v7;
}
