/*
 * XREFs of EfsGetStreamTransition @ 0x1C0259A30
 * Callers:
 *     <none>
 * Callees:
 *     EfsGetFileAndStreamTransition @ 0x1C0259828 (EfsGetFileAndStreamTransition.c)
 */

__int64 __fastcall EfsGetStreamTransition(__int64 a1, __int64 a2, const UNICODE_STRING *a3, _DWORD *a4, _QWORD *a5)
{
  _DWORD v6[6]; // [rsp+30h] [rbp-18h] BYREF

  v6[0] = 0;
  return EfsGetFileAndStreamTransition(a1, a2, a3, v6, a4, a5);
}
