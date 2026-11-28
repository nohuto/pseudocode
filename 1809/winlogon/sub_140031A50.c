/*
 * XREFs of sub_140031A50 @ 0x140031A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140031A50(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, void **a4, unsigned int *a5)
{
  void *v5; // rbx

  v5 = *a4;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008B188, *a5);
  }
  SetEvent(v5);
  return 0LL;
}
