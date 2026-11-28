/*
 * XREFs of sub_14005EF30 @ 0x14005EF30
 * Callers:
 *     sub_140060690 @ 0x140060690 (sub_140060690.c)
 *     sub_1400619C0 @ 0x1400619C0 (sub_1400619C0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 */

BOOL sub_14005EF30()
{
  __int64 v0; // rdx
  unsigned int v1; // r8d
  __int64 i; // rbx
  LPVOID *v3; // rcx
  BOOL result; // eax

  v0 = qword_1400AB370;
  if ( qword_1400AB370 )
  {
    v1 = cValues;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = (LPVOID *)(v0 + 8 * i);
      if ( *v3 )
      {
        sub_140009138(v3);
        v0 = qword_1400AB370;
        v1 = cValues;
      }
    }
    result = sub_140009138((LPVOID *)&qword_1400AB370);
  }
  qword_1400AB370 = 0LL;
  cValues = 0;
  return result;
}
