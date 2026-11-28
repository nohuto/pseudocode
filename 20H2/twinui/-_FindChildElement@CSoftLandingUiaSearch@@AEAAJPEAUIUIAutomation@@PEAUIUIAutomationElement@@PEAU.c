/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803AB7BC
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803AB7BC (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803ABC50 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000754C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803AAF70 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803AB7BC (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  unsigned int v10; // esi
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // edi
  unsigned int v16; // r14d
  __int64 v17; // rbx
  struct IUIAutomationElement *v18; // rax
  struct IUIAutomationElement *v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  struct ISoftLandingQueryEntry *v22; // [rsp+40h] [rbp-20h] BYREF
  struct IUIAutomationElement *v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v26; // [rsp+A8h] [rbp+48h] BYREF

  v23 = 0LL;
  v22 = 0LL;
  *a6 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a4->lpVtbl->GetCount)(a4, &v26) < 0
    || (v10 = a5, a5 >= v26)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22),
        ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct ISoftLandingQueryEntry **))a4->lpVtbl->GetAt)(
          a4,
          v10,
          &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
          &v22) < 0)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v22 + 24LL))(v22)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v22 + 32LL))(v22) )
  {
    v12 = -2147024809;
    goto LABEL_27;
  }
  v21 = 0LL;
  if ( !*((_BYTE *)this + 16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v11 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))a2->lpVtbl->get_ControlViewWalker)(a2, &v21);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 257LL;
      goto LABEL_11;
    }
LABEL_12:
    v14 = v21;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v12 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, struct IUIAutomationElement **))(*(_QWORD *)v14 + 32LL))(
            v14,
            a3,
            &v20);
    if ( v12 >= 0 )
    {
      v15 = -2147319765;
      v16 = v26 - 1;
      while ( 1 )
      {
        if ( !v20 )
          goto LABEL_22;
        if ( ElementIsValid(v22, v20) )
        {
          if ( v10 == v16 )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v23, (__int64 *)&v20);
LABEL_21:
            v18 = v23;
            v23 = 0LL;
            v15 = 0;
            *a6 = v18;
LABEL_22:
            v12 = v15;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          if ( (int)CSoftLandingUiaSearch::_FindChildElement(this, a2, v20, a4, v10 + 1, &v23) >= 0 )
            goto LABEL_21;
        }
        v24[0] = 0LL;
        v17 = v21;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
        v12 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v17 + 48LL))(
                v17,
                v20,
                v24);
        if ( v12 < 0 )
          break;
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v20, v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v11 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))a2->lpVtbl->get_RawViewWalker)(a2, &v21);
  v12 = v11;
  if ( v11 >= 0 )
    goto LABEL_12;
  v13 = 253LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (const char *)(unsigned int)v11);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v12;
}
