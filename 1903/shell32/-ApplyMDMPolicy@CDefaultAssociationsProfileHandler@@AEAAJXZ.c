/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BAF3C
 * Callers:
 *     _lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator() @ 0x180115BE8 (_lambda_170ff30bf344ac34fcb934ff6f6c0218_--operator().c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA9F8 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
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
    McTemplateU0((__int64)v1, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start, v2);
  v3 = CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(v1);
  v5 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      633LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v4, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, v5);
  if ( v7 )
    *(_DWORD *)(v7 + 16) = v8;
  return 0LL;
}
