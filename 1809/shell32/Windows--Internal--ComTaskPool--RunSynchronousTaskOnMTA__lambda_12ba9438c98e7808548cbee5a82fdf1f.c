/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_12ba9438c98e7808548cbee5a82fdf1f___ @ 0x180499244
 * Callers:
 *     _lambda_f8519c13c317982bc2eb7d120f58c10c_::operator() @ 0x1804996E8 (_lambda_f8519c13c317982bc2eb7d120f58c10c_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CAA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_12ba9438c98e7808548cbee5a82fdf1f____long_&___ptr64__lambda_12ba9438c98e7808548cbee5a82fdf1f___ @ 0x180499098 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CResultTaskWrapper__lambda_12ba943.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_12ba9438c98e7808548cbee5a82fdf1f___(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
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
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_12ba9438c98e7808548cbee5a82fdf1f____long_____ptr64__lambda_12ba9438c98e7808548cbee5a82fdf1f___(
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
