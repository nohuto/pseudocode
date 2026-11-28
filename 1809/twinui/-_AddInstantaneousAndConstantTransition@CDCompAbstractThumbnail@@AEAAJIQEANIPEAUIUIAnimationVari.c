/*
 * XREFs of ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1801D512C
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1801D52B0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        double *const a3,
        unsigned int a4,
        struct IUIAnimationVariable2 *a5,
        struct IUIAnimationStoryboard2 *a6,
        struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *a7)
{
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct IUIAnimationStoryboard2 *v14; // rdi
  _QWORD *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  v19[1] = -2LL;
  v19[0] = 0LL;
  v10 = *((_QWORD *)this + 61);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
  v11 = (*(__int64 (__fastcall **)(__int64, double *const, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, a3, a4, v19);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = a6;
    v11 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a6->lpVtbl->AddTransitionAtKeyframe)(
            a6,
            a5,
            v19[0],
            a7);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1598LL;
      goto LABEL_5;
    }
    v21 = 0LL;
    v15 = (_QWORD *)*((_QWORD *)this + 61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v16 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*v15 + 40LL))(v15, *v15, &v21);
    v12 = v16;
    if ( v16 >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))v14->lpVtbl->AddTransitionAtKeyframe)(
              v14,
              a5,
              v21,
              a7);
      v12 = v16;
      if ( v16 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_12;
      }
      v17 = 1602LL;
    }
    else
    {
      v17 = 1601LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_11;
  }
  v13 = 1597LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v11);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
  return v12;
}
