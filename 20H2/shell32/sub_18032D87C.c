/*
 * XREFs of sub_18032D87C @ 0x18032D87C
 * Callers:
 *     sub_18032B308 @ 0x18032B308 (sub_18032B308.c)
 *     sub_18032B6BC @ 0x18032B6BC (sub_18032B6BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032D87C(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
