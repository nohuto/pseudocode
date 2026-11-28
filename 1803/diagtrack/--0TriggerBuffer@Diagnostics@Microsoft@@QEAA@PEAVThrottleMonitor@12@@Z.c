/*
 * XREFs of ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18016E448
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800AB3E8 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180161D1C (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180180DB0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002D49C (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072D28 (--_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTriggerBuffer@23@$0A@@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVThrottleMonitor@Diagnostics@Microsoft@@$$QEAPEAVTriggerBuffer@34@@Z @ 0x18016E3D0 (--$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTrigge.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::TriggerBuffer *__fastcall Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
        Microsoft::Diagnostics::TriggerBuffer *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  _OWORD *v4; // rax
  char ***v5; // rsi
  char ***v6; // rax
  char **v7; // rdx
  char **v8; // rcx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::ThrottleMonitor *v12; // [rsp+78h] [rbp+10h] BYREF
  struct Microsoft::Diagnostics::TriggerBuffer *v13; // [rsp+80h] [rbp+18h] BYREF
  Microsoft::Diagnostics::TriggerBufferMonitor *v14; // [rsp+88h] [rbp+20h] BYREF

  v12 = a2;
  v13 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v4 = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x10uLL);
  *(_QWORD *)this = v4;
  *v4 = 0LL;
  **(_QWORD **)this = this;
  *((_QWORD *)this + 5) = -1LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48), 258);
  *((_QWORD *)this + 16) = 0LL;
  v5 = (char ***)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 1;
  if ( a2 )
  {
    v13 = this;
    v6 = (char ***)std::make_unique<Microsoft::Diagnostics::TriggerBufferMonitor,Microsoft::Diagnostics::ThrottleMonitor * &,Microsoft::Diagnostics::TriggerBuffer *,0>(
                     &v14,
                     &v12,
                     &v13);
    if ( v5 != v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      v8 = *v5;
      *v5 = v7;
      if ( v8 )
        Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'(v8);
    }
    if ( v14 )
      Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'((char **)v14);
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 128,
          1,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x163D,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v9);
  return this;
}
