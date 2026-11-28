/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F1430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18007B0A4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180090848 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180090D24 (--1RoVariant@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801EFDBC (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___ @ 0x1801F01A4 (DragViewEventSource--_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___.c)
 *     DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___ @ 0x1801F03F8 (DragViewEventSource--_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F1F70 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F245C (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x1801F2574 (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801F27A4 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall DragViewEventSource::DragEnter(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 result; // rax
  DragViewEventSource *v6; // rcx
  int v7; // ebx
  int OperationId; // eax
  int v9; // edi
  DragViewEventSource *v10; // rcx
  int SourceAppId; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  struct tagPOINT *v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  struct IInspectable *v20; // rbx
  struct IInspectableVtbl *lpVtbl; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-E0h] BYREF
  struct IDragDropArgsPriv *v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct IInspectable *v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+78h] [rbp-88h]
  _BYTE v35[8]; // [rsp+80h] [rbp-80h] BYREF
  struct IInspectableVtbl *v36; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int128 v40; // [rsp+A8h] [rbp-58h]
  char v41; // [rsp+B8h] [rbp-48h]
  __int128 v42; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v43; // [rsp+D0h] [rbp-30h]
  struct _GUID v44; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v45[4]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v39 = -2LL;
  v26 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  v7 = result;
  if ( (_DWORD)result )
  {
    v25 = 0;
    v31[0] = (struct IInspectable *)&v26;
    v31[1] = (struct IInspectable *)&v25;
    v40 = *(_OWORD *)v31;
    v41 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v6, v26, &v44);
    v9 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18A,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
LABEL_42:
      v41 = 0;
      (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v26 + 48LL))(v26, v25);
      return (unsigned int)v9;
    }
    pv = 0LL;
    if ( v7 == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      SourceAppId = DragViewEventSource::_GetSourceAppId(v10, v26, (unsigned __int16 **)&pv);
      v9 = SourceAppId;
      if ( SourceAppId < 0 )
      {
        v12 = 400LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          (const char *)(unsigned int)SourceAppId);
        goto LABEL_40;
      }
    }
    SourceAppId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v26 + 24LL))(
                    v26,
                    v35,
                    v38);
    v9 = SourceAppId;
    if ( SourceAppId < 0 )
    {
      v12 = 406LL;
      goto LABEL_9;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v13 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, __int64 *))(*(_QWORD *)v26 + 32LL))(
            v26,
            &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
            &v29);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 410LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_39;
    }
    if ( v7 == 1 )
    {
      *(_QWORD *)&v42 = &v44;
      *((_QWORD *)&v42 + 1) = &pv;
      v43 = v35;
      v13 = DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___(v4, (__int64)&v42);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 418LL;
        goto LABEL_37;
      }
LABEL_33:
      v13 = DragViewEventSource::_RequestDataForOperation((DragViewEventSource *)v4, v26, &v44, v15);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v13 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
        v9 = v13;
        if ( v13 >= 0 )
        {
          v25 = 2;
          v9 = 0;
          goto LABEL_39;
        }
        v14 = 448LL;
      }
      else
      {
        v14 = 445LL;
      }
      goto LABEL_37;
    }
    v28 = 0LL;
    v16 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 48LL))(
            v16,
            &v28);
    v9 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v17);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_40:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_42;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v18 = (**v28)(v28, &GUID_bb78502a_f79d_54fa_92c9_90c5039fdf7e, &v27);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v18);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_31;
    }
    v33 = 0LL;
    v34 = 0;
    v19 = v27;
    v31[0] = (struct IInspectable *)&v33;
    v31[1] = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v45,
      (const WCHAR *)L"DragSourceTabId");
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v19 + 48LL))(
           v19,
           v45[0],
           &v31[1]);
    v20 = v31[0];
    RoVariant::RoVariant((RoVariant *)&v36, v31[1]);
    lpVtbl = v20->lpVtbl;
    v20->lpVtbl = v36;
    v36 = lpVtbl;
    LODWORD(lpVtbl) = v20[1].lpVtbl;
    LODWORD(v20[1].lpVtbl) = v37;
    v37 = (int)lpVtbl;
    RoVariant::~RoVariant((RoVariant *)&v36);
    if ( v9 >= 0 )
    {
      v31[0] = 0LL;
      v31[1] = 0LL;
      v42 = 0u;
      if ( v34 == 7 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v33 + 160LL))(v33, &v42);
        if ( v9 >= 0 )
        {
          v31[0] = (struct IInspectable *)&v44;
          v31[1] = (struct IInspectable *)&v42;
          v32 = v35;
          v24 = DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___(v4, (__int64)v31);
          v9 = v24;
          if ( v24 >= 0 )
          {
            RoVariant::~RoVariant((RoVariant *)&v33);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            goto LABEL_33;
          }
          v22 = (unsigned int)v24;
          v23 = 442LL;
          goto LABEL_29;
        }
      }
      else
      {
        v9 = -2147316576;
        if ( v34 < 0 )
          v9 = v34;
      }
      v22 = (unsigned int)v9;
      v23 = 435LL;
    }
    else
    {
      v22 = (unsigned int)v9;
      v23 = 432LL;
    }
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)v22);
    RoVariant::~RoVariant((RoVariant *)&v33);
    goto LABEL_30;
  }
  return result;
}
