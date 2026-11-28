/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800AE33C
 * Callers:
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AE2A0 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@.c)
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AE3B0 (-remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64___ @ 0x1802484D0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int___ @ 0x180248674 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Wind.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180049D48 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180049D88 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18004E434 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  __int64 v4; // rdi
  volatile int *v5; // rdx
  _QWORD *Ptr; // rax
  int v7; // ebx
  volatile int *v8; // rdx
  struct IUnknown **v10; // rcx
  __int64 **v11; // rbx
  bool v12; // r12
  __int64 v13; // r13
  RTL_SRWLOCK *v14; // r13
  struct IUnknown **v15; // r15
  __int64 *v16; // rdi
  RTL_SRWLOCK *v17[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v20; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v17, a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
LABEL_2:
    v7 = 0;
    goto LABEL_3;
  }
  v10 = (struct IUnknown **)Ptr[2];
  v11 = 0LL;
  v12 = 0;
  v13 = Ptr[3] - (_QWORD)v10;
  v18 = 0LL;
  v14 = (RTL_SRWLOCK *)((v13 >> 3) - 1);
  v20 = v14;
  if ( !v14 )
  {
    v12 = *v10 == a2;
    goto LABEL_20;
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
         &v18,
         (unsigned __int64 *)&v20);
  if ( v7 >= 0 )
  {
    v11 = (__int64 **)v18;
    v15 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    if ( v15 == *((struct IUnknown ***)a1->Ptr + 3) )
    {
LABEL_22:
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v11,
          v5);
      goto LABEL_2;
    }
    v16 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
    do
    {
      if ( v12 || a2 != *v15 )
      {
        if ( !v14 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v11, *v15, *v16++);
        v14 = (RTL_SRWLOCK *)((char *)v14 - 1);
      }
      else
      {
        v12 = 1;
      }
      ++v15;
    }
    while ( v15 != *((struct IUnknown ***)a1->Ptr + 3) );
    v4 = v19;
LABEL_20:
    if ( v12 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v20, a1 + 1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v19, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v18);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      v4 = v19;
      v11 = (__int64 **)v18;
    }
    goto LABEL_22;
  }
  if ( v18 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v18,
      v5);
LABEL_3:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v17);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, v8);
  return (unsigned int)v7;
}
