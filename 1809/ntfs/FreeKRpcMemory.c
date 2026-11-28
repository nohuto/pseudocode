/*
 * XREFs of FreeKRpcMemory @ 0x1C0256E60
 * Callers:
 *     EfsDecryptFek @ 0x1C0256C34 (EfsDecryptFek.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
