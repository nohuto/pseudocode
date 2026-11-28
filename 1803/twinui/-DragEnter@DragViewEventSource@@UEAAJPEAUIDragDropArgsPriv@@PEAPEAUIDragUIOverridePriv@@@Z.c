/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18017D4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18017BF1C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_f92933606d5cc1167e4f78d2f73cccdb___ @ 0x18017C32C (DragViewEventSource--_CallHandler__lambda_f92933606d5cc1167e4f78d2f73cccdb___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x18017E108 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18017E9C0 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x18017EAD4 (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x18017ED94 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DragEnter(
        struct _GUID *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  DragViewEventSource *Data4; // r14
  __int64 result; // rax
  DragViewEventSource *v7; // rcx
  int v8; // edi
  int OperationId; // eax
  unsigned int v10; // ebx
  DragViewEventSource *v11; // rcx
  int SourceAppId; // eax
  __int64 v13; // rdx
  unsigned int v14; // [rsp+28h] [rbp-49h] BYREF
  struct IDragDropArgsPriv *v15; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  struct tagPOINT v17; // [rsp+40h] [rbp-31h] BYREF
  __int128 v18; // [rsp+48h] [rbp-29h] BYREF
  struct tagPOINT *v19; // [rsp+58h] [rbp-19h]
  _BYTE v20[8]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v21; // [rsp+68h] [rbp-9h]
  __int128 v22; // [rsp+70h] [rbp-1h]
  char v23; // [rsp+80h] [rbp+Fh]
  struct _GUID v24; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  v15 = a2;
  *a3 = 0LL;
  Data4 = (DragViewEventSource *)this[-1].Data4;
  result = DragViewEventSource::GetOperationType(this[-1].Data4);
  v8 = result;
  if ( (_DWORD)result )
  {
    v14 = 0;
    *(_QWORD *)&v18 = &v15;
    *((_QWORD *)&v18 + 1) = &v14;
    v22 = v18;
    v23 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v7, v15, &v24);
    v10 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        409LL,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
LABEL_20:
      v23 = 0;
      (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, v14);
      return v10;
    }
    pv = 0LL;
    if ( v8 == 1
      && (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL),
          SourceAppId = DragViewEventSource::_GetSourceAppId(v11, v15, (unsigned __int16 **)&pv),
          v10 = SourceAppId,
          SourceAppId < 0) )
    {
      v13 = 415LL;
    }
    else
    {
      SourceAppId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, struct tagPOINT *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      &v17,
                      v20);
      v10 = SourceAppId;
      if ( SourceAppId >= 0 )
      {
        if ( v8 == 1
          && (*(_QWORD *)&v18 = &v24,
              *((_QWORD *)&v18 + 1) = &pv,
              v19 = &v17,
              SourceAppId = DragViewEventSource::_CallHandler__lambda_f92933606d5cc1167e4f78d2f73cccdb___(
                              (RTL_SRWLOCK *)Data4,
                              (__int64)&v18),
              v10 = SourceAppId,
              SourceAppId < 0) )
        {
          v13 = 429LL;
        }
        else
        {
          SourceAppId = DragViewEventSource::_RequestDataForOperation(Data4, v15, &v24, &v17);
          v10 = SourceAppId;
          if ( SourceAppId >= 0 )
          {
            this[5] = v24;
            LOBYTE(this[6].Data1) = 0;
            SourceAppId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
            v10 = SourceAppId;
            if ( SourceAppId >= 0 )
            {
              v14 = 2;
              v10 = 0;
LABEL_18:
              if ( pv )
                CoTaskMemFree(pv);
              goto LABEL_20;
            }
            v13 = 438LL;
          }
          else
          {
            v13 = 432LL;
          }
        }
      }
      else
      {
        v13 = 421LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)SourceAppId);
    goto LABEL_18;
  }
  return result;
}
