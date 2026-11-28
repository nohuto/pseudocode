/*
 * XREFs of wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___ @ 0x1801F1AB0
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801F3CD4 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012EFAC (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@Z @ 0x1801F1318 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V-$fu.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___(
        Windows::Foundation::IAsyncOperation<IInspectable *> *operation,
        DragViewEventSource::_RequestDataForOperation::__l31::<lambda_c4528f1667b96a37aab721e069bff63c> *func)
{
  DragViewEventSource *ptr; // rcx
  DragViewEventSource::OperationType operationType; // eax
  HRESULT v5; // eax
  char v6; // [rsp+30h] [rbp-B8h] BYREF
  wistd::function<long __cdecl(long,IInspectable *)> v7; // [rsp+50h] [rbp-98h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  ptr = 0LL;
  if ( &v6 != (char *)func )
  {
    ptr = func->spThis.ptr_;
    func->spThis.ptr_ = 0LL;
  }
  operationType = func->operationType;
  v7.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl_long_IInspectable____::_vftable_;
  *(_QWORD *)&v7.__buf_.__data[8] = ptr;
  *(_GUID *)&v7.__buf_.__data[16] = func->operationId;
  *(_DWORD *)&v7.__buf_.__data[32] = operationType;
  v7.__f_ = (wistd::__function::__base<long __cdecl(long,IInspectable *)> *)&v7.__buf_;
  v5 = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<IInspectable *> *,wistd::function<long (long,IInspectable *)>>(
         operation,
         &v7);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x5DBu, "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", v5);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((wistd::function<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> *)&v7);
}
