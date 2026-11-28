/*
 * XREFs of ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x18009B2D0
 * Callers:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x18006C0B0 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     IsNavPaneVisible @ 0x18047A290 (IsNavPaneVisible.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800718CC (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180074020 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanShowPaneAux(
        LPCWSTR propName,
        const struct _GUID *a2,
        struct _GUID *a3,
        const struct _GUID *a4,
        struct IUnknown *punk,
        int *a6)
{
  __int64 v8; // rax
  void (*v9)(void); // rax
  bool v11; // zf
  int v12; // eax
  void *ppvOut[2]; // [rsp+20h] [rbp-38h] BYREF
  BOOL value; // [rsp+30h] [rbp-28h] BYREF

  value = 0;
  *a6 = 2;
  *(struct _GUID *)ppvOut = *a3;
  IUnknown_GetExplorerPaneState(punk, (struct _GUID *)ppvOut, (unsigned int *)&value);
  if ( (value & 0x20000) == 0 )
  {
    v8 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
      v8 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
    if ( (!v8 || !(unsigned int)SHWindowsPolicy(a2))
      && IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], propName, &value) >= 0 )
      {
        v11 = !value;
        *a6 = 4;
        v12 = *a6;
        if ( !v11 )
          v12 = 12;
        *a6 = v12;
      }
      v9 = *(void (**)(void))(*(_QWORD *)ppvOut[0] + 16LL);
      if ( (char *)v9 == (char *)CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut[0]);
      else
        v9();
    }
  }
  return 0LL;
}
