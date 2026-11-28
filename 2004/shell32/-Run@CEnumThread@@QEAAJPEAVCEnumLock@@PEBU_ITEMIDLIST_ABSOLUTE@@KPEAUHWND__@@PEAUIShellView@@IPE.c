/*
 * XREFs of ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x18045D54C
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1804608E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800298E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A5260 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumThread::Run(
        CEnumThread *this,
        struct CEnumLock *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        HWND a5,
        IUnknown *punk,
        unsigned int a7,
        struct IViewStateInfo *a8,
        struct IItemFilter *a9,
        struct IItemSetOperationCallback *a10)
{
  int v13; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v16; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-28h] BYREF

  *((_QWORD *)this + 13) = a5;
  *((_DWORD *)this + 37) = a7;
  *((_DWORD *)this + 24) = a4;
  *((_QWORD *)this + 19) = a8;
  (*(void (__fastcall **)(struct IViewStateInfo *))(*(_QWORD *)a8 + 8LL))(a8);
  *((_QWORD *)this + 17) = a10;
  (*(void (__fastcall **)(struct IItemSetOperationCallback *))(*(_QWORD *)a10 + 8LL))(a10);
  *((_QWORD *)this + 16) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2);
  *((_QWORD *)this + 20) = a9;
  (*(void (__fastcall **)(struct IItemFilter *))(*(_QWORD *)a9 + 8LL))(a9);
  v13 = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 11);
  if ( v13 >= 0 )
  {
    if ( punk )
    {
      v17 = 1;
      v16 = punk;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (__int64 *)this + 14,
                  (__int64)&GUID_000214e3_0000_0000_c000_000000000046,
                  &v16,
                  &v17) < 0
        || IUnknown_QueryService(punk, &IID_IShellTaskScheduler, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppvOut) < 0 )
      {
LABEL_8:
        _InterlockedIncrement((volatile signed __int32 *)this + 10);
        if ( SHCreateThread(CEnumThread::s_EnumThreadProc, this, 0x448u, 0LL) )
        {
          return 0;
        }
        else
        {
          v13 = -2147467259;
          CRunnableTask::Release(this);
        }
        return (unsigned int)v13;
      }
      v13 = (*(__int64 (__fastcall **)(void *, CEnumThread *, void *, _QWORD, int))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              this,
              &unk_180645188,
              0LL,
              0x7FFFFFFF);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
      return (unsigned int)v13;
    goto LABEL_8;
  }
  return (unsigned int)v13;
}
