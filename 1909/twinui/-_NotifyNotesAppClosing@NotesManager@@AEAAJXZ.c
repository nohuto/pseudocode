/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802FE064
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F8D68 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0094db946451d4c4c8b114f803527f49___ @ 0x1802DB0C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0094db946451d4c4c8b114f803527f49___.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802DB6D4 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180302730 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

__int64 __fastcall NotesManager::_NotifyNotesAppClosing(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 i; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF

  v12 = 0LL;
  v10[0] = (RTL_SRWLOCK *)this;
  v10[1] = (RTL_SRWLOCK *)&v11;
  v11 = 0LL;
  v2 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *((_QWORD *)&v11 + 1);
    for ( i = v11; i != v5; i += 16LL )
    {
      v14 = *(_QWORD *)(i + 8);
      v6 = v14;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      v14 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      Windows::Internal::ComTaskPool::QueueTask__lambda_0094db946451d4c4c8b114f803527f49___(
        v8,
        v7,
        *((_DWORD *)this + 73),
        &v14);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1328,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v11);
  return v3;
}
