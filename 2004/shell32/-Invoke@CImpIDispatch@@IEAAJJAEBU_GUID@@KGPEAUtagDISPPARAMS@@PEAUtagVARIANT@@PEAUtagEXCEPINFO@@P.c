/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18011071C
 * Callers:
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801106C0 (-Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@.c)
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801C9C90 (-Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1805273B0 (-Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180529560 (-Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18052ECE0 (-Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PE.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x1801105C0 (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpIDispatch::Invoke(
        CImpIDispatch *this,
        unsigned int a2,
        const struct _GUID *a3,
        __int16 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // rbp
  __int64 v14; // rax
  int TypeInfoFromLibId; // ebx
  __int64 *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h] BYREF

  v9 = pvarg;
  if ( pvarg )
    VariantInit(pvarg);
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  if ( !v14 )
  {
    TypeInfoFromLibId = (**(__int64 (__fastcall ***)(CImpIDispatch *, _QWORD, __int64 *))this)(
                          this,
                          *((_QWORD *)this + 1),
                          &v21);
    if ( TypeInfoFromLibId < 0 )
      return (unsigned int)TypeInfoFromLibId;
    v16 = (__int64 *)((char *)this + 32);
    v17 = 0LL;
    v18 = *((_QWORD *)this + 4);
    if ( !v18 )
    {
      TypeInfoFromLibId = GetTypeInfoFromLibId(
                            a4,
                            *((const GUID **)this + 2),
                            *((_WORD *)this + 12),
                            *((_WORD *)this + 13),
                            *((_QWORD *)this + 1),
                            &v20);
      if ( TypeInfoFromLibId < 0 )
        goto LABEL_9;
      if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG **))(*(_QWORD *)v20 + 64LL))(v20, 0xFFFFFFFFLL, &pvarg) < 0
        || (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v20 + 112LL))(
             v20,
             (unsigned int)pvarg,
             (char *)this + 32) < 0 )
      {
        *v16 = v20;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v18 = *v16;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v17 = *v16;
    TypeInfoFromLibId = 0;
LABEL_9:
    if ( TypeInfoFromLibId >= 0 )
    {
      SetErrorInfo(0, 0LL);
      TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, struct tagDISPPARAMS *, VARIANTARG *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v17 + 88LL))(
                            v17,
                            v21,
                            a2,
                            a5,
                            a6,
                            v9,
                            a8,
                            a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    return (unsigned int)TypeInfoFromLibId;
  }
  return 2147614721LL;
}
