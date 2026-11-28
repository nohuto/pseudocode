/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180114BCC
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18002C170 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18004CB7C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004F3D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x1801133FC (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180113A54 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18011521C (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  HSTRING v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  *(_OWORD *)v13 = 0LL;
  v12 = ~a2;
  v6 = Microsoft::WRL::Wrappers::HString::Set(v13, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)&v13[1], (__int64)a4);
    *(_QWORD *)v10 = this;
    v11 = &v12;
    v6 = wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___((RTL_SRWLOCK **)v10);
    v7 = v6;
    if ( v6 >= 0 )
    {
      CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(this);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 902LL;
  }
  else
  {
    v8 = 891LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  PendingQueuedEvent::~PendingQueuedEvent((PendingQueuedEvent *)&v12);
  return v7;
}
