/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BC8D4
 * Callers:
 *     _lambda_32fafcff8518e1b852add9d68979896f_::operator() @ 0x18011E940 (_lambda_32fafcff8518e1b852add9d68979896f_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BC374 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyMDMPolicy(CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+2Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v1, (__int64)&Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start, v2);
  v3 = CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(v1);
  v5 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x279,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v4, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, v5);
  if ( v7 )
    *(_DWORD *)(v7 + 16) = v8;
  return 0LL;
}
