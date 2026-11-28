/*
 * XREFs of WfpAleProcessExplicitCredentialQuery @ 0x1C016CD30
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00CFD5C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F48 (WfpAleReleaseCredentialInformation.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C016BC84 (WfpAleAcquireCredentialInformation.c)
 */

__int64 __fastcall WfpAleProcessExplicitCredentialQuery(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  PSLIST_ENTRY v4; // rbx
  __int64 v5; // rdi
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+18h] BYREF

  ListEntry = 0LL;
  v3 = WfpAleAcquireCredentialInformation(a1, (volatile signed __int32 **)&ListEntry);
  v4 = ListEntry;
  v5 = v3;
  if ( !v3 )
  {
    memset((void *)a2, 0, 0x107FEuLL);
    memmove((void *)a2, v4[1].Next, *((unsigned __int16 *)&v4->Next + 4));
    memmove((void *)(a2 + 1026), v4[2].Next, *((unsigned __int16 *)&v4[1].Next + 4));
    memmove((void *)(a2 + 2052), v4[3].Next, *((unsigned __int16 *)&v4[2].Next + 4));
  }
  if ( v4 )
    WfpAleReleaseCredentialInformation(v4);
  return v5;
}
