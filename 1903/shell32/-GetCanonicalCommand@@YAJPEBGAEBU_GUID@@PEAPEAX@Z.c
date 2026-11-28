/*
 * XREFs of ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F420C
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800F3E70 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     EnumCommonTasks @ 0x18023FAC0 (EnumCommonTasks.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18028D090 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x1802EBE34 (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 *     ?GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803225E0 (-GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180322730 (-GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCanonicalCommand(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = CoCreateInstance(&CLSID_CommandStore, 0LL, 1u, &GUID_3ef82a5e_f7d2_4688_9e64_90614e7820c8, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const struct _GUID *, void **))(*(_QWORD *)v8 + 24LL))(
           v8,
           a1,
           a2,
           a3);
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
