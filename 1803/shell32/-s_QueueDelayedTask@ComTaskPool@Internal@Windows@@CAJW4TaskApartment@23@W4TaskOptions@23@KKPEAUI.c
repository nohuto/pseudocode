/*
 * XREFs of ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007998
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x180007B68 (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 *     ??$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@12@XZ @ 0x180007D28 (--$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D60 (-InternalRelease@-$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueueDelayedTask(
        int a1,
        int a2,
        int a3,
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
  __int64 v12; // r14
  _QWORD *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+98h] [rbp+48h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v6 = a6;
  v16 = a5;
  if ( a6 )
    *a6 = 0LL;
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_9;
  v8 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CDelayedTaskLifetime,>(&v15);
  if ( &v17 != v8 )
  {
    v7 = (_QWORD *)*v8;
    *v8 = 0LL;
  }
  v9 = v15;
  v10 = v7;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 16LL))(v9, v7);
    v10 = v7;
  }
  v11 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
LABEL_9:
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::InternalRelease(&v17);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CDelayedTask,Windows::Internal::ComTaskPool::CDelayedTask,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &,unsigned long &,unsigned long &,Windows::Internal::IComPoolTask * &>(
            (unsigned int)&v17,
            (unsigned int)&v18,
            (unsigned int)&v19,
            (unsigned int)&v20,
            (__int64)&v21,
            (__int64)&v16);
    if ( v7 )
    {
      v12 = v17;
      if ( v7[2] != v17 )
      {
        v16 = v17;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
        v16 = v7[2];
        v7[2] = v12;
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::InternalRelease(&v16);
      }
      v13 = v7;
      v7 = 0LL;
      *v6 = v13;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::InternalRelease(&v17);
  }
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v11;
}
