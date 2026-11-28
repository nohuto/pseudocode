/*
 * XREFs of RawSendMessagesDatagramsComplete @ 0x1C008EE10
 * Callers:
 *     <none>
 * Callees:
 *     RawEndSendMessages @ 0x1C008EE4C (RawEndSendMessages.c)
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // di
  _QWORD *v5; // rcx
  __int64 result; // rax

  v3 = a3;
  do
  {
    v5 = a1;
    LOBYTE(a3) = v3;
    a1 = (_QWORD *)*a1;
    result = RawEndSendMessages(v5[11], v5, a3);
  }
  while ( a1 );
  return result;
}
