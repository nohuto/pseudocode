/*
 * XREFs of ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800069D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180006C34 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180006CA8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x180006E0C (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180089C24 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180089DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??1?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x180089EB4 (--1-$GitEventSource@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::add_SettingChanged(
        RTL_SRWLOCK *a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  RTL_SRWLOCK *v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // ebx
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v11; // rbx
  PVOID v12; // rcx
  __int64 result; // rax
  void **v14; // r15
  struct IUnknown **v15; // rdi
  _QWORD v16[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::Details::EventTargetArray *v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+88h] [rbp+20h] BYREF

  v16[1] = -2LL;
  try
  {
    v6 = a1 + 16;
    if ( a2 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      *a3 = 0LL;
      v19 = 0LL;
      AcquireSRWLockExclusive(a1 + 18);
      v20 = v6 + 2;
      v18 = 0LL;
      if ( v6->Ptr )
        v8 = ((__int64)(*((_QWORD *)v6->Ptr + 3) - *((_QWORD *)v6->Ptr + 2)) >> 3) + 1;
      else
        v8 = 1LL;
      v16[0] = v8;
      v9 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
             &v18,
             v16);
      if ( v9 < 0 )
      {
        if ( v18 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release();
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
        Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(&v19);
      }
      else
      {
        Ptr = v6->Ptr;
        if ( !v6->Ptr || (v14 = (void **)Ptr[4], v15 = (struct IUnknown **)Ptr[2], v15 == (struct IUnknown **)Ptr[3]) )
        {
          v11 = v18;
        }
        else
        {
          v11 = v18;
          do
            Microsoft::WRL::Details::EventTargetArray::AddTail(v11, *v15++, *v14++);
          while ( v15 != *((struct IUnknown ***)v6->Ptr + 3) );
        }
        *a3 = a2;
        Microsoft::WRL::ComPtr<IUnknown>::operator=(*((_QWORD *)v11 + 3), a2);
        *(_QWORD *)(*((_QWORD *)v11 + 4) + 8 * ((__int64)(*((_QWORD *)v11 + 3) - *((_QWORD *)v11 + 2)) >> 3)) = v7;
        *((_QWORD *)v11 + 3) += 8LL;
        AcquireSRWLockExclusive(v6 + 1);
        v18 = (Microsoft::WRL::Details::EventTargetArray *)&v6[1];
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v19, v6);
        v12 = v6->Ptr;
        v6->Ptr = v11;
        if ( v12 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release();
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v18);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
        if ( v19 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release();
        v9 = 0;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    result = (unsigned int)v9;
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x30F,
                     (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                     a4);
    return (unsigned int)v18;
  }
  return result;
}
