/*
 * XREFs of sub_140050364 @ 0x140050364
 * Callers:
 *     sub_140050460 @ 0x140050460 (sub_140050460.c)
 *     sub_140051A7C @ 0x140051A7C (sub_140051A7C.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

BOOL __fastcall sub_140050364(_QWORD *a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[22];
  if ( v2 )
    result = sub_140038BF0(v2);
  v4 = (void *)a1[14];
  if ( v4 )
    result = sub_140038BF0(v4);
  v5 = (void *)a1[6];
  if ( v5 )
    return sub_140038BF0(v5);
  return result;
}
