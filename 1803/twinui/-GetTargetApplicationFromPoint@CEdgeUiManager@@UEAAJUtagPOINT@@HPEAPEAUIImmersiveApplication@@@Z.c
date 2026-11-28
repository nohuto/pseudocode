/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x180181250
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180011D2C (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::GetTargetApplicationFromPoint(
        IUnknown **this,
        POINT a2,
        __int64 a3,
        struct IImmersiveApplication **a4)
{
  LONG x; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  LONG v10; // eax
  LONG y; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  void *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v23; // [rsp+30h] [rbp-49h] BYREF
  POINT pt; // [rsp+38h] [rbp-41h]
  __int64 v25; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-29h] BYREF
  __int64 v28; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h] BYREF
  void *v30; // [rsp+68h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-9h] BYREF
  int v32; // [rsp+78h] [rbp-1h] BYREF
  void *v33; // [rsp+80h] [rbp+7h] BYREF
  LONG v34; // [rsp+88h] [rbp+Fh] BYREF
  LONG v35; // [rsp+8Ch] [rbp+13h]
  LONG v36; // [rsp+90h] [rbp+17h]
  LONG v37; // [rsp+94h] [rbp+1Bh]
  RECT rc; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a4 = 0LL;
  ppvOut = 0LL;
  pt = a2;
  x = a2.x;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         *(this - 15),
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1123LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_47;
  }
  v7 = (*(__int64 (__fastcall **)(void *, LONG *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v34);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1125LL;
    goto LABEL_5;
  }
  v10 = v34;
  if ( x > v34 )
    v10 = x;
  if ( v10 >= v36 )
  {
    pt.x = v36;
  }
  else if ( x <= v34 )
  {
    pt.x = v34;
  }
  y = v35;
  if ( pt.y > v35 )
    y = pt.y;
  if ( y >= v37 )
  {
    pt.y = v37;
  }
  else if ( pt.y <= v35 )
  {
    pt.y = v35;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v12 = IUnknown_QueryService(
          *(this - 15),
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &v30);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1130LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_46;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v13 = IUnknown_QueryService(
          *(this - 15),
          &IID_IImmersiveApplicationManager,
          &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
          &v33);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1133LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_45;
  }
  v29 = 0LL;
  v14 = v30;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v15 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v29);
  v8 = v15;
  if ( v15 < 0 )
  {
    v16 = 1136LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_44;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v27);
  v8 = v15;
  if ( v15 < 0 )
  {
    v16 = 1139LL;
    goto LABEL_26;
  }
  v17 = 0;
  if ( !v27 )
  {
LABEL_43:
    v8 = -2147023728;
    goto LABEL_44;
  }
  while ( 1 )
  {
    v23 = 0LL;
    v18 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
           v18,
           v17,
           &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
           &v23) >= 0 )
      break;
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( ++v17 >= v27 )
      goto LABEL_43;
  }
  v26 = 0LL;
  v19 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 104LL))(
         v19,
         &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
         &v26) < 0
    || (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v26 + 24LL))(v26, &rc) < 0
    || !PtInRect(&rc, pt) )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_37;
  }
  v28 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v23, &v28) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_43;
  }
  v25 = 0LL;
  v20 = v28;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v25);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 64LL))(v25, &v32) < 0 || !v32 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_36;
  }
  v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IImmersiveApplication **))v25)(
          v25,
          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
          a4);
  v8 = v21;
  if ( v21 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1161LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
LABEL_47:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
