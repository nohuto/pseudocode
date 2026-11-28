/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18017D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x18017E108 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18017E9C0 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DragViewEventSource::DragLeave(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2)
{
  __int64 result; // rax
  DragViewEventSource *v4; // rcx
  int OperationId; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // [rsp+28h] [rbp-29h] BYREF
  struct IDragDropArgsPriv *v12; // [rsp+30h] [rbp-21h] BYREF
  PVOID Ptr; // [rsp+38h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v17; // [rsp+68h] [rbp+17h]
  char v18; // [rsp+78h] [rbp+27h]
  struct _GUID v19; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v16[1] = -2LL;
  v12 = a2;
  result = DragViewEventSource::GetOperationType(&this[-1]);
  if ( (_DWORD)result )
  {
    v11 = 0;
    *(_QWORD *)&v14 = &v12;
    *((_QWORD *)&v14 + 1) = &v11;
    v17 = v14;
    v18 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v4, v12, &v19);
    v6 = OperationId;
    if ( OperationId >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _QWORD *, _BYTE *))(*(_QWORD *)v12 + 24LL))(
             v12,
             v16,
             v15);
      v6 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v14, this + 13);
        Ptr = this[6].Ptr;
        v10 = (__int64)Ptr;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
        v6 = -2147023728;
        if ( v10 )
          v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, &v19, v16[0]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v14);
        if ( v6 >= 0 )
        {
          *(struct _GUID *)&this[10].Ptr = v19;
          LOBYTE(this[12].Ptr) = 1;
          v6 = 0;
          goto LABEL_12;
        }
        v7 = (unsigned int)v6;
        v8 = 514LL;
      }
      else
      {
        v7 = (unsigned int)v9;
        v8 = 508LL;
      }
    }
    else
    {
      v7 = (unsigned int)OperationId;
      v8 = 503LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)v7);
LABEL_12:
    v18 = 0;
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, v11);
    return (unsigned int)v6;
  }
  return result;
}
