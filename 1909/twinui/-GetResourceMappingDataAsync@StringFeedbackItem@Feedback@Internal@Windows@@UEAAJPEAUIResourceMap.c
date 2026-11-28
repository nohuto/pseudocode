/*
 * XREFs of ?GetResourceMappingDataAsync@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAUIResourceMapperDataResultCallback@@@Z @ 0x18023FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36_____lambda_ae574130340dc8df47698e47924e3c36___ @ 0x18023C90C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___--CTaskW.c)
 *     ?InternalAddRef@?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180240D08 (-InternalAddRef@-$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180241A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180241A00.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::GetResourceMappingDataAsync(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        struct IResourceMapperDataResultCallback *a2)
{
  char *v2; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  char *v6; // rbp
  struct IResourceMapperDataResultCallback *v7; // r14
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  DWORD CurrentThreadId; // eax
  int v12; // r15d
  char *v14; // [rsp+30h] [rbp-28h] BYREF
  struct IResourceMapperDataResultCallback *v15; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IResourceMapperDataResultCallback *v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = (char *)this - 16;
  if ( this != (Windows::Internal::Feedback::StringFeedbackItem *)16 )
  {
    v4 = *((_QWORD *)v2 + 8);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)v2 + 8, v4 + 1, v4);
        if ( v5 != v4 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)a2);
  }
LABEL_8:
  v17 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  v14 = v2;
  v6 = v2;
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::InternalAddRef(&v14);
  v15 = a2;
  v7 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  v8 = 0LL;
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36_____lambda_ae574130340dc8df47698e47924e3c36___(
            v9,
            &v14);
    v7 = v15;
    v8 = v10;
    v6 = v14;
  }
  CurrentThreadId = GetCurrentThreadId();
  v12 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x211,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
      (const char *)(unsigned int)v12);
    JUMPOUT(0x18023FD4ALL);
  }
  if ( v7 )
    (*(void (__fastcall **)(struct IResourceMapperDataResultCallback *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v6);
  if ( a2 )
    (*(void (__fastcall **)(struct IResourceMapperDataResultCallback *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v2);
  return 0LL;
}
