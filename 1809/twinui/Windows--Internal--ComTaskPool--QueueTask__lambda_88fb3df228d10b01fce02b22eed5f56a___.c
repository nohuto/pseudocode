/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_88fb3df228d10b01fce02b22eed5f56a___ @ 0x1802BE524
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802D9240 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fb3df228d10b01fce02b22eed5f56a_____lambda_88fb3df228d10b01fce02b22eed5f56a___ @ 0x1802BDF90 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fb3df228d10.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_88fb3df228d10b01fce02b22eed5f56a___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fb3df228d10b01fce02b22eed5f56a_____lambda_88fb3df228d10b01fce02b22eed5f56a___(
         v10,
         a4);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
      v7,
      v5);
  }
  v8 = SHTaskPoolQueueTask(2LL, 2LL, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
