/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801D5E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x1800213C0 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18002189C (--1RoVariant@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800272E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801D477C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___ @ 0x1801D4C44 (DragViewEventSource--_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___.c)
 *     DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___ @ 0x1801D4EBC (DragViewEventSource--_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801D69A4 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801D6F24 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x1801D7030 (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801D7264 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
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
  struct _GUID *v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-E0h] BYREF
  struct IDragDropArgsPriv *v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h]
  _BYTE v33[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+70h] [rbp-90h]
  struct _GUID *v36; // [rsp+78h] [rbp-88h] BYREF
  struct IInspectable *v37[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v38[8]; // [rsp+90h] [rbp-70h] BYREF
  struct IDragDropArgsPriv **v39; // [rsp+98h] [rbp-68h]
  unsigned int *v40; // [rsp+A0h] [rbp-60h]
  char v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  __int128 v43; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v44; // [rsp+D0h] [rbp-30h]
  struct _GUID v45; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v46[4]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v42 = -2LL;
  v26 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  v7 = result;
  if ( (_DWORD)result )
  {
    v25 = 0;
    v39 = &v26;
    v40 = &v25;
    v41 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v6, v26, &v45);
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
                    v33,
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
      *(_QWORD *)&v43 = &v45;
      *((_QWORD *)&v43 + 1) = &pv;
      v44 = v33;
      v13 = DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___(v4, (__int64)&v43);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 418LL;
        goto LABEL_37;
      }
LABEL_33:
      v13 = DragViewEventSource::_RequestDataForOperation((DragViewEventSource *)v4, v26, &v45, v15);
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
    v31 = 0LL;
    v32 = 0;
    v19 = v27;
    v36 = (struct _GUID *)&v31;
    v37[0] = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v46,
      (const WCHAR *)L"DragSourceTabId");
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v19 + 48LL))(v19, v46[0], v37);
    v20 = v36;
    RoVariant::RoVariant((RoVariant *)&v34, v37[0]);
    v21 = *(_QWORD *)&v20->Data1;
    *(_QWORD *)&v20->Data1 = v34;
    v34 = v21;
    LODWORD(v21) = *(_DWORD *)v20->Data4;
    *(_DWORD *)v20->Data4 = v35;
    v35 = v21;
    RoVariant::~RoVariant((RoVariant *)&v34);
    if ( v9 >= 0 )
    {
      v43 = 0LL;
      if ( v32 == 7 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v31 + 160LL))(v31, &v43);
        if ( v9 >= 0 )
        {
          v36 = &v45;
          v37[0] = (struct IInspectable *)&v43;
          v37[1] = (struct IInspectable *)v33;
          v24 = DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___(v4, (__int64)&v36);
          v9 = v24;
          if ( v24 >= 0 )
          {
            RoVariant::~RoVariant((RoVariant *)&v31);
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
        if ( v32 < 0 )
          v9 = v32;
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
    RoVariant::~RoVariant((RoVariant *)&v31);
    goto LABEL_30;
  }
  return result;
}
