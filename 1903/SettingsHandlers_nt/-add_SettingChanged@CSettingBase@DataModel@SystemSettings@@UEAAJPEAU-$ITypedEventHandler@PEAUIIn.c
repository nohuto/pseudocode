/*
 * XREFs of ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18000FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18000FC38 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18000FC88 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18000FCC8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x1800AEF30 (--1-$GitEventSource@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1800AF3B4 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B02E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::add_SettingChanged(
        RTL_SRWLOCK *a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  RTL_SRWLOCK *v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rdx
  int v9; // ebx
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v11; // rbx
  __int64 v12; // rdx
  PVOID v13; // rcx
  __int64 v14; // rdx
  void **v16; // r15
  struct IUnknown **v17; // rdi
  _QWORD v18[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::Details::EventTargetArray *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF
  __int64 v22; // [rsp+88h] [rbp+20h] BYREF

  v18[1] = -2LL;
  v6 = a1 + 16;
  if ( a2 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    *a3 = 0LL;
    v21 = 0LL;
    AcquireSRWLockExclusive(a1 + 18);
    v18[0] = v6 + 2;
    v20 = 0LL;
    if ( v6->Ptr )
      v22 = ((__int64)(*((_QWORD *)v6->Ptr + 3) - *((_QWORD *)v6->Ptr + 2)) >> 3) + 1;
    else
      v22 = 1LL;
    v9 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
           &v20,
           &v22);
    if ( v9 < 0 )
    {
      if ( v20 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v20, v8);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v18);
      Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(&v21);
    }
    else
    {
      Ptr = v6->Ptr;
      if ( !v6->Ptr || (v16 = (void **)Ptr[4], v17 = (struct IUnknown **)Ptr[2], v17 == (struct IUnknown **)Ptr[3]) )
      {
        v11 = v20;
      }
      else
      {
        v11 = v20;
        do
          Microsoft::WRL::Details::EventTargetArray::AddTail(v11, *v17++, *v16++);
        while ( v17 != *((struct IUnknown ***)v6->Ptr + 3) );
      }
      *a3 = a2;
      Microsoft::WRL::ComPtr<IUnknown>::operator=(*((_QWORD *)v11 + 3), a2);
      *(_QWORD *)(*((_QWORD *)v11 + 4) + 8 * ((__int64)(*((_QWORD *)v11 + 3) - *((_QWORD *)v11 + 2)) >> 3)) = v7;
      *((_QWORD *)v11 + 3) += 8LL;
      AcquireSRWLockExclusive(v6 + 1);
      v20 = (Microsoft::WRL::Details::EventTargetArray *)&v6[1];
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v21, v6);
      v13 = v6->Ptr;
      v6->Ptr = v11;
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          v13,
          v12);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v18);
      if ( v21 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          v21,
          v14);
      return 0;
    }
  }
  else
  {
    try
    {
      v9 = -2147024809;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x30F,
                             (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                             a4);
    }
  }
  return (unsigned int)v9;
}
