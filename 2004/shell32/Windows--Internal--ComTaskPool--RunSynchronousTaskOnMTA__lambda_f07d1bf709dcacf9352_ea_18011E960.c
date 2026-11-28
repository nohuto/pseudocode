/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410____0 @ 0x18011E960
 * Callers:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410___ @ 0x18011E934 (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B0EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f07d1bf709dcacf93529e0698a9ce410____long_&__lambda_f07d1bf709dcacf93529e0698a9ce410___ @ 0x18011E8A4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CResultTaskWrapper__lambda_f07d1bf.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410____0(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v5; // edi
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-20h] BYREF
  int v14; // [rsp+3Ch] [rbp-1Ch] BYREF
  int v15; // [rsp+40h] [rbp-18h] BYREF

  if ( CoGetApartmentType((APTTYPE *)&v14, (APTTYPEQUALIFIER *)&v15) < 0 || !v14 || v14 == 3 )
    v5 = 0;
  else
    v5 = 4;
  v13 = 0;
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f07d1bf709dcacf93529e0698a9ce410____long____lambda_f07d1bf709dcacf93529e0698a9ce410___(
         &v12,
         (__int64)&v13,
         a3);
  v8 = *v6;
  *v6 = 0LL;
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v9, v7);
  }
  v10 = SHTaskPoolQueueTask(v5, 32LL, a2, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v10 >= 0 )
    return v13;
  return (unsigned int)v10;
}
