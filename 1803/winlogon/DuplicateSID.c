/*
 * XREFs of DuplicateSID @ 0x14005E954
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140043BB0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     AddUserToWinsta @ 0x140061110 (AddUserToWinsta.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

void *__fastcall DuplicateSID(PSID SourceSid)
{
  ULONG v2; // esi
  void *v3; // rax
  void *v4; // rbx

  v2 = RtlLengthSid(SourceSid);
  v3 = WLAlloc(v2);
  v4 = v3;
  if ( v3 )
    RtlCopySid(v2, v3, SourceSid);
  return v4;
}
