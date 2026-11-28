/*
 * XREFs of CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x18055BC78
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x18055BBBC (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180240E50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___(
        __int64 a1,
        int a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v6; // rdi
  _QWORD *v9; // rax
  unsigned __int16 v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  void *v14; // [rsp+20h] [rbp-28h]

  v6 = 0LL;
  v9 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v9);
    v6 = v11;
    v11[2] = *a4;
    *v11 = &off_1805A9478;
  }
  v12 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v6;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( !*(_QWORD *)(a1 + 48) )
    return 2147942414LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 32) = a2;
  return TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           a3,
           v10,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v14,
           (char *)(a1 + 24));
}
