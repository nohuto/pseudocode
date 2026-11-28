/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803E4428
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803E4428 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803E48C4 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803E3B3C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803E4428 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  struct IUIAutomationElement **v6; // r13
  unsigned int v11; // esi
  char v12; // bl
  struct IUIAutomationVtbl *lpVtbl; // rax
  int v14; // eax
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // edi
  int v19; // r14d
  __int64 v20; // rbx
  struct IUIAutomationElement *v21; // rax
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  struct ISoftLandingQueryEntry *v24; // [rsp+38h] [rbp-18h] BYREF
  struct IUIAutomationElement *v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 v26; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IUIAutomationElement *v29; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a6;
  v25 = 0LL;
  v24 = 0LL;
  *a6 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, struct IUIAutomationElement ***))a4->lpVtbl->GetCount)(a4, &a6) < 0
    || (v11 = a5, a5 >= (unsigned int)a6)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24),
        ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct ISoftLandingQueryEntry **))a4->lpVtbl->GetAt)(
          a4,
          v11,
          &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
          &v24) < 0)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v24 + 24LL))(v24)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v24 + 32LL))(v24) )
  {
    v15 = -2147024809;
    goto LABEL_27;
  }
  v12 = *((_BYTE *)this + 16);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  lpVtbl = a2->lpVtbl;
  if ( !v12 )
  {
    v14 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_ControlViewWalker)(a2, &v23);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 257LL;
      goto LABEL_11;
    }
LABEL_12:
    v17 = v23;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v15 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, struct IUIAutomationElement **))(*(_QWORD *)v17 + 32LL))(
            v17,
            a3,
            &v29);
    if ( v15 >= 0 )
    {
      v18 = -2147319765;
      v19 = (_DWORD)a6 - 1;
      while ( 1 )
      {
        if ( !v29 )
          goto LABEL_22;
        if ( ElementIsValid(v24, v29) )
        {
          if ( v11 == v19 )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v25, (__int64 *)&v29);
LABEL_21:
            v21 = v25;
            v25 = 0LL;
            v18 = 0;
            *v6 = v21;
LABEL_22:
            v15 = v18;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          if ( (int)CSoftLandingUiaSearch::_FindChildElement(this, a2, v29, a4, v11 + 1, &v25) >= 0 )
            goto LABEL_21;
        }
        v26 = 0LL;
        v20 = v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v15 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v20 + 48LL))(
                v20,
                v29,
                &v26);
        if ( v15 < 0 )
          break;
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v29, &v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    goto LABEL_24;
  }
  v14 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_RawViewWalker)(a2, &v23);
  v15 = v14;
  if ( v14 >= 0 )
    goto LABEL_12;
  v16 = 253LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (const char *)(unsigned int)v14);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)v15;
}
