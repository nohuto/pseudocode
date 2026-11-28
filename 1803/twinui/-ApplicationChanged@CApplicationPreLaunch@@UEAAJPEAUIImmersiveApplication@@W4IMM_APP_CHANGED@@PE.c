/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180034220
 * Callers:
 *     <none>
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_ @ 0x18003EBD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  unsigned int v6; // ebp
  struct Windows::Internal::IComPoolTask *v7; // rdi
  struct Windows::Internal::IComPoolTask *v8; // rax
  struct Windows::Internal::IComPoolTask *v9; // rsi
  volatile int *v10; // rdx
  unsigned int (__fastcall *v11)(__int64, volatile int *); // rax
  __int64 v12; // r8
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 == 1 )
  {
    v12 = *(unsigned int *)(a1 + 32);
    v13[0] = a2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_23c6196271d56b2953730e6578deb4e6______ptr64_(a1, a2, v12, v13);
  }
  else if ( a3 == 6 || a3 > 12 && a3 <= 14 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(a1 + 24));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v6 = *(_DWORD *)(a1 + 32);
    v7 = 0LL;
    v8 = (struct Windows::Internal::IComPoolTask *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v8);
      *(_QWORD *)v9 = &off_1803FA6C0;
      *((_QWORD *)v9 + 2) = v5;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v7 = v9;
    }
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, v7, 0LL);
    if ( v7 )
    {
      v11 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v7 + 16LL);
      if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
          (__int64)v7,
          v10);
      else
        ((void (__fastcall *)(struct Windows::Internal::IComPoolTask *))v11)(v7);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 0LL;
}
