/*
 * XREFs of ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18009E590
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@12@XZ @ 0x18009ABCC (--$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x18009ACCC (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueueDelayedTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  unsigned int v11; // edi
  _QWORD *v12; // r14
  _QWORD *v13; // rax
  _QWORD *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+40h] BYREF
  int v20; // [rsp+88h] [rbp+48h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v6 = a6;
  if ( a6 )
    *a6 = 0LL;
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_9;
  v8 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CDelayedTaskLifetime,>(&v16);
  if ( &a6 != (_QWORD **)v8 )
  {
    v7 = (_QWORD *)*v8;
    *v8 = 0LL;
  }
  v9 = v16;
  v10 = v7;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 16LL))(v9, v7);
    v10 = v7;
  }
  v11 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
LABEL_9:
    a6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CDelayedTask,Windows::Internal::ComTaskPool::CDelayedTask,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &,unsigned long &,unsigned long &,Windows::Internal::IComPoolTask * &>(
            &a6,
            &v17,
            &v18,
            &v19,
            &v20,
            &a5);
    if ( v7 )
    {
      v12 = a6;
      if ( (_QWORD *)v7[2] != a6 )
      {
        v15 = a6;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
        v15 = (_QWORD *)v7[2];
        v7[2] = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
      v13 = v7;
      v7 = 0LL;
      *v6 = v13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v11;
}
