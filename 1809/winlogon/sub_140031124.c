/*
 * XREFs of sub_140031124 @ 0x140031124
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_140031124(_QWORD *a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rdx

  v1 = a1 + 1;
  v3 = a1[1];
  if ( !v3 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)a1 + 1);
    v3 = *v1;
  }
  return (v3 - *a1) / 0x2710uLL;
}
