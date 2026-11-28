/*
 * XREFs of ?Invoke@?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAJPEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@4@PEAUIVectorChangedEventArgs@674@@Z @ 0x1800472B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Windows::Internal::GitPtr,2>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  v10 = 0LL;
  v7 = *(unsigned int *)(a1 + 56);
  if ( (_DWORD)v7 )
  {
    v8 = *(_DWORD *)(a1 + 60);
    if ( v8 < 0 )
      goto LABEL_7;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)qword_1803A8C10 + 40LL))(
           qword_1803A8C10,
           v7,
           &GUID_8d898f19_2a9e_5f0f_a13e_0fb5e9ff7c76,
           &v10);
    v6 = v10;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2, a3);
    v6 = v10;
  }
LABEL_7:
  if ( v6 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v8;
}
