/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA8C8
 * Callers:
 *     _lambda_70fa842abc462ac3153f74ccca7336b1_::operator() @ 0x180115440 (_lambda_70fa842abc462ac3153f74ccca7336b1_--operator().c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA384 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        bool a2)
{
  CDefaultAssociationsProfileHandler *v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+2Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v8, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v2, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start, v3);
  v4 = CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(v2);
  v6 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      644LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v5, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, v6);
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  return 0LL;
}
