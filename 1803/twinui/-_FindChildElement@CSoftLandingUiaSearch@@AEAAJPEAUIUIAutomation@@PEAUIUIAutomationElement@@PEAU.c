/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180359868
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180359868 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x180359CDC (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x180359064 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180359868 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  char v8; // bl
  struct IUIAutomationVtbl *lpVtbl; // rax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // edi
  unsigned int v15; // ebx
  __int64 v16; // rbx
  struct IUIAutomationElement *v17; // rax
  unsigned int v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned int i; // [rsp+34h] [rbp-34h]
  struct IUIAutomationElement *v21; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  struct ISoftLandingQueryEntry *v23; // [rsp+48h] [rbp-20h] BYREF
  struct IUIAutomationElement *v24; // [rsp+50h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v24 = 0LL;
  v23 = 0LL;
  *a6 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a4->lpVtbl->GetCount)(a4, &v19) < 0
    || a5 >= v19
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23),
        ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct ISoftLandingQueryEntry **))a4->lpVtbl->GetAt)(
          a4,
          a5,
          &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
          &v23) < 0)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v23 + 24LL))(v23)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v23 + 32LL))(v23) )
  {
    v11 = -2147024809;
    goto LABEL_27;
  }
  v22 = 0LL;
  v8 = *((_BYTE *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  lpVtbl = a2->lpVtbl;
  if ( !v8 )
  {
    v10 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_ControlViewWalker)(a2, &v22);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 257LL;
      goto LABEL_11;
    }
LABEL_12:
    v21 = 0LL;
    v13 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v11 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, struct IUIAutomationElement **))(*(_QWORD *)v13 + 32LL))(
            v13,
            a3,
            &v21);
    if ( v11 >= 0 )
    {
      v14 = -2147319765;
      v15 = v19 - 1;
      for ( i = v19 - 1; ; v15 = i )
      {
        if ( !v21 )
          goto LABEL_22;
        if ( ElementIsValid(v23, v21) )
        {
          if ( a5 == v15 )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v24, (__int64 *)&v21);
LABEL_21:
            v17 = v24;
            v24 = 0LL;
            v14 = 0;
            *a6 = v17;
LABEL_22:
            v11 = v14;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( (int)CSoftLandingUiaSearch::_FindChildElement(this, a2, v21, a4, a5 + 1, &v24) >= 0 )
            goto LABEL_21;
        }
        v25[0] = 0LL;
        v16 = v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
        v11 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v16 + 48LL))(
                v16,
                v21,
                v25);
        if ( v11 < 0 )
          break;
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v21, v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_24;
  }
  v10 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_RawViewWalker)(a2, &v22);
  v11 = v10;
  if ( v10 >= 0 )
    goto LABEL_12;
  v12 = 253LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v11;
}
