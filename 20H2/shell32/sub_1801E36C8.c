/*
 * XREFs of sub_1801E36C8 @ 0x1801E36C8
 * Callers:
 *     sub_1801F8A53 @ 0x1801F8A53 (sub_1801F8A53.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_1801E3FF4 @ 0x1801E3FF4 (sub_1801E3FF4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801E36C8(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(void **)(*a1 + 8 * i);
    if ( v3 )
      sub_1801E3FF4(v3);
  }
  sub_180062B8C((__int64)a1);
  sub_180062B8C((__int64)a1);
}
