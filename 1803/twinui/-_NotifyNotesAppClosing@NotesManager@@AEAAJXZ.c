/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180276D40
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180271C44 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c_____lambda_e1dce0cfdf54b4b4753a96d20bef101c___ @ 0x180254FF4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1dce0cfdf54b.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x180255B8C (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18027B454 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_NotifyNotesAppClosing(RTL_SRWLOCK *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 i; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned int Ptr_high; // r12d
  struct Windows::Internal::IComPoolTask **v8; // rax
  struct Windows::Internal::IComPoolTask *v9; // r15
  __int64 v10; // rcx
  RTL_SRWLOCK *v12[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+50h] BYREF
  struct Windows::Internal::IComPoolTask *v19; // [rsp+B8h] [rbp+58h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v12[0] = this;
  v12[1] = (RTL_SRWLOCK *)&v13;
  v2 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(v12);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *((_QWORD *)&v13 + 1);
    for ( i = v13; i != v5; i += 16LL )
    {
      v18 = *(_QWORD *)(i + 8);
      v6 = v18;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
      v16 = v6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
      Ptr_high = HIDWORD(this[36].Ptr);
      v8 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c_____lambda_e1dce0cfdf54b4b4753a96d20bef101c___(
                                                        &v17,
                                                        &v16);
      v9 = *v8;
      v19 = *v8;
      *v8 = 0LL;
      v10 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      Windows::Internal::ComTaskPool::RunTask(0, 2u, Ptr_high, 0, v9, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v19);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4500LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v13);
  return v3;
}
