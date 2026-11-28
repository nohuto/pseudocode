/*
 * XREFs of ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803CFC0C
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803CEC50 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180028F90 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x180096C7C (-Release@CEventResult@@QEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18009E098 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumThread@@QEAA@K@Z @ 0x1803CA304 (--0CEnumThread@@QEAA@K@Z.c)
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803CAA90 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1803CC9C8 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x1803CCA00 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 */

__int64 __fastcall CEnumTask::_StartEnumThread(CEnumTask *this, struct CEventResult **a2, struct CEnumLock **a3)
{
  int v6; // ebx
  CEnumThread *v7; // rax
  CRunnableTask *v8; // rdi
  IUnknown *punk; // rdx
  CEventResult *v10; // rax
  CEnumLock *v11; // rax
  CEnumLock *v13; // [rsp+50h] [rbp-20h] BYREF
  CEventResult *v14; // [rsp+58h] [rbp-18h] BYREF
  void *v15; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = CEnumLock_CreateInstance(&v14, &v13);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = (CEnumThread *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
      v8 = CEnumThread::CEnumThread(v7, *((_DWORD *)this + 58));
    else
      v8 = 0LL;
    if ( !v8 )
      goto LABEL_13;
    punk = 0LL;
    v15 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v15 = 0LL;
      v6 = CMarshaledInterface::_Unmarshal(
             (CEnumTask *)((char *)this + 80),
             &GUID_000214e3_0000_0000_c000_000000000046,
             &v15,
             1);
      if ( v6 < 0 )
      {
LABEL_12:
        CRunnableTask::Release(v8);
LABEL_13:
        CEventResult::Release(v14);
        CEnumLock::Release(v13);
        return (unsigned int)v6;
      }
      punk = (IUnknown *)v15;
    }
    v6 = CEnumThread::Run(
           v8,
           v13,
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
           *((_DWORD *)this + 42),
           *((HWND *)this + 17),
           punk,
           *((_DWORD *)this + 37),
           *((struct IViewStateInfo **)this + 20),
           *((struct IItemFilter **)this + 12),
           *((struct IItemSetOperationCallback **)this + 28));
    if ( v6 >= 0 )
    {
      v10 = v14;
      *a2 = v14;
      _InterlockedIncrement((volatile signed __int32 *)v10);
      v11 = v13;
      *a3 = v13;
      _InterlockedIncrement((volatile signed __int32 *)v11);
    }
    SafeRelease<IShellView>((CDefView **)&v15);
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
