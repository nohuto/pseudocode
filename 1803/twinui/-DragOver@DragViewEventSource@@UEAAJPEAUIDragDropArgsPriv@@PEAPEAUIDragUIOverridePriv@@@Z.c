/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18017D830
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
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18017BF1C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x18017E108 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18017E9C0 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DragViewEventSource::DragOver(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  __int64 result; // rax
  DragViewEventSource *v6; // rcx
  int OperationId; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned __int64 v11; // r9
  unsigned int v12; // [rsp+20h] [rbp-39h] BYREF
  struct IDragDropArgsPriv *v13; // [rsp+28h] [rbp-31h] BYREF
  PVOID Ptr; // [rsp+30h] [rbp-29h] BYREF
  __int128 v15; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v16[8]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v18; // [rsp+60h] [rbp+7h]
  char v19; // [rsp+70h] [rbp+17h]
  struct _GUID v20; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17[1] = -2LL;
  v13 = a2;
  *a3 = 0LL;
  result = DragViewEventSource::GetOperationType(&this[-1]);
  if ( (_DWORD)result )
  {
    v12 = 0;
    *(_QWORD *)&v15 = &v13;
    *((_QWORD *)&v15 + 1) = &v12;
    v18 = v15;
    v19 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v6, v13, &v20);
    v8 = OperationId;
    if ( OperationId >= 0 )
    {
      OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _QWORD *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                      v13,
                      v17,
                      v16);
      v8 = OperationId;
      if ( OperationId >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v15, this + 13);
        Ptr = this[6].Ptr;
        v10 = (__int64)Ptr;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
        v8 = -2147023728;
        if ( v10 )
          v8 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, &v20, v17[0]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v15);
        if ( v8 < 0 )
        {
          v11 = (unsigned int)v8;
          v9 = 474LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
            (const char *)v11);
LABEL_15:
          v19 = 0;
          (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, v12);
          return (unsigned int)v8;
        }
        *(struct _GUID *)&this[10].Ptr = v20;
        LOBYTE(this[12].Ptr) = 0;
        OperationId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
        v8 = OperationId;
        if ( OperationId >= 0 )
        {
          v12 = 2;
          v8 = 0;
          goto LABEL_15;
        }
        v9 = 480LL;
      }
      else
      {
        v9 = 468LL;
      }
    }
    else
    {
      v9 = 463LL;
    }
    v11 = (unsigned int)OperationId;
    goto LABEL_13;
  }
  return result;
}
