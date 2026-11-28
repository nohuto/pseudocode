/*
 * XREFs of WfpNlcCleanupNlProviderContext @ 0x1C01A1010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WfpNlcCleanupNlProviderContext(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    *(_DWORD *)(v1 + 272) = 0;
    *(_QWORD *)(v1 + 264) = 0LL;
  }
  else
  {
    *(_DWORD *)(v1 + 288) = 0;
    *(_QWORD *)(v1 + 280) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a1, 0);
}
