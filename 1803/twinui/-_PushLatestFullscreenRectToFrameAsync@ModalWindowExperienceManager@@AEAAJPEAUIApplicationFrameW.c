/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180249F20
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180247410 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802476D4 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_ @ 0x180061138 (Windows--Internal--ComTaskPool--QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__-___ptr64_.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_ @ 0x1800612D0 (_lambda_1a0458faa9eb0afafa21d8806d05367a_--__lambda_1a0458faa9eb0afafa21d8806d05367a_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103ECC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(__int64 a1, __int64 a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 304);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 304));
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v17, (__int64 *)(a1 + 288));
  if ( v6 )
    LeaveCriticalSection(v6);
  v7 = v17;
  if ( v17 )
  {
    v18 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
    v14 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v15 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v10 = 66;
    if ( a3 != 1 )
      v10 = 2;
    v11 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
    if ( dword_18055D260 > *(_DWORD *)(v11 + 4) )
    {
      Init_thread_header(&dword_18055D260);
      if ( dword_18055D260 == -1 )
      {
        dword_18055B780 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
        Init_thread_footer(&dword_18055D260);
      }
    }
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64_(
            v11,
            v10,
            v9,
            &v14);
    v8 = v12;
    if ( v12 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2280LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v8;
}
