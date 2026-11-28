/*
 * XREFs of ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800A5A08
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_19e2bf517bca9b4c3266842354e74c4a__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___ @ 0x18001CFF4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_19e2bf517bca9b4c3266842354e74c4a__Wind.c)
 *     ?remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z @ 0x180091E10 (-remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x180188870 (-remove_VectorChanged@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPred.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64___ @ 0x1801E2E58 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Wind.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180006CA8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180089C24 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180089DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x18008F9FC (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v4; // rdi
  _QWORD *Ptr; // rax
  struct IUnknown **v7; // rcx
  __int64 **v8; // rbx
  bool v9; // r12
  __int64 v10; // r13
  RTL_SRWLOCK *v11; // r13
  int v12; // ebx
  struct IUnknown **v13; // r15
  __int64 *v14; // rdi
  RTL_SRWLOCK *v16; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v19; // [rsp+88h] [rbp+58h] BYREF

  v2 = a1 + 2;
  v4 = 0LL;
  v18 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  v16 = v2;
  if ( !Ptr )
  {
LABEL_20:
    v12 = 0;
    goto LABEL_21;
  }
  v7 = (struct IUnknown **)Ptr[2];
  v8 = 0LL;
  v9 = 0;
  v10 = Ptr[3] - (_QWORD)v7;
  v17 = 0LL;
  v11 = (RTL_SRWLOCK *)((v10 >> 3) - 1);
  v19 = v11;
  if ( !v11 )
  {
    v9 = *v7 == a2;
    goto LABEL_16;
  }
  v12 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
          &v17,
          (unsigned __int64 *)&v19);
  if ( v12 >= 0 )
  {
    v8 = (__int64 **)v17;
    v13 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    if ( v13 == *((struct IUnknown ***)a1->Ptr + 3) )
    {
LABEL_18:
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((__int64)v8);
      goto LABEL_20;
    }
    v14 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
    do
    {
      if ( v9 || a2 != *v13 )
      {
        if ( !v11 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v8, *v13, *v14++);
        v11 = (RTL_SRWLOCK *)((char *)v11 - 1);
      }
      else
      {
        v9 = 1;
      }
      ++v13;
    }
    while ( v13 != *((struct IUnknown ***)a1->Ptr + 3) );
    v4 = v18;
LABEL_16:
    if ( v9 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      v19 = a1 + 1;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v18, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v17);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      v4 = v18;
      v8 = (__int64 **)v17;
    }
    goto LABEL_18;
  }
  if ( v17 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((__int64)v17);
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return (unsigned int)v12;
}
