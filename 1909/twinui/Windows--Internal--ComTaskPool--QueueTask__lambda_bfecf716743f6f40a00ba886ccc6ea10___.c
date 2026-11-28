/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bfecf716743f6f40a00ba886ccc6ea10___ @ 0x1802DB570
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802F87D0 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800461F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfecf716743f6f40a00ba886ccc6ea10_____lambda_bfecf716743f6f40a00ba886ccc6ea10___ @ 0x1802DAD3C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bfecf716743f6.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bfecf716743f6f40a00ba886ccc6ea10___(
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

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfecf716743f6f40a00ba886ccc6ea10_____lambda_bfecf716743f6f40a00ba886ccc6ea10___(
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
