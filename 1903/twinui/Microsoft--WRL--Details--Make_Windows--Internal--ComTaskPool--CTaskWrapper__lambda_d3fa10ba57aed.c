/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024_____lambda_d3fa10ba57aed076903ca65e459d4024___ @ 0x18025A2AC
 * Callers:
 *     ?RebuildList@AppList@GamingAudio@@QEAAX_N@Z @ 0x18025CF6C (-RebuildList@AppList@GamingAudio@@QEAAX_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3fa10ba57aed076903ca65e459d4024> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024_____lambda_d3fa10ba57aed076903ca65e459d4024___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3fa10ba57aed076903ca65e459d4024> > > *result,
        GamingAudio::AppList::RebuildList::__l2::<lambda_d3fa10ba57aed076903ca65e459d4024> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3fa10ba57aed076903ca65e459d4024> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3fa10ba57aed076903ca65e459d4024> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->spThis.ptr_ = 0LL;
    if ( &v5->GamingAudio::AppList::RebuildList::__l2::<lambda_d3fa10ba57aed076903ca65e459d4024> != <args_0> )
    {
      v5->spThis.ptr_ = <args_0>->spThis.ptr_;
      <args_0>->spThis.ptr_ = 0LL;
    }
    v5->shouldNotify = <args_0>->shouldNotify;
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3fa10ba57aed076903ca65e459d4024> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
