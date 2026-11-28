/*
 * XREFs of sub_18008D894 @ 0x18008D894
 * Callers:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1802B66D4 @ 0x1802B66D4 (sub_1802B66D4.c)
 * Callees:
 *     sub_18008D9A4 @ 0x18008D9A4 (sub_18008D9A4.c)
 *     sub_18008DB20 @ 0x18008DB20 (sub_18008DB20.c)
 *     sub_1800C73D8 @ 0x1800C73D8 (sub_1800C73D8.c)
 *     sub_1800C7548 @ 0x1800C7548 (sub_1800C7548.c)
 */

void *__fastcall sub_18008D894(_DWORD *a1)
{
  _DWORD *v1; // rax
  void *v3; // rbx
  void *v5; // rcx

  *a1 = 0;
  v1 = qword_1806D73F8;
  do
  {
    v3 = v1;
    if ( !v1 || *v1 != (unsigned int)SHCORE_130(6LL) )
    {
      ReleaseSRWLockShared(&stru_1806D8150);
      AcquireSRWLockExclusive(&stru_1806D8150);
      if ( qword_1806D73F8 )
      {
        if ( (unsigned int)((__int64 (*)(void))sub_1800C7548)() )
        {
          v3 = qword_1806D73F8;
LABEL_9:
          ReleaseSRWLockExclusive(&stru_1806D8150);
          AcquireSRWLockShared(&stru_1806D8150);
          goto LABEL_4;
        }
        v5 = qword_1806D73F8;
        if ( qword_1806D73F8 )
        {
          qword_1806D73F8 = 0LL;
          sub_1800C73D8(v5);
        }
      }
      qword_1806D73F8 = (LPVOID)sub_18008D9A4(a1);
      v3 = qword_1806D73F8;
      if ( !qword_1806D73F8 )
      {
        v3 = &unk_1806D8158;
        if ( !qword_1806D8160 || !(unsigned int)sub_1800C7548(&unk_1806D8158) )
        {
          qword_1806D8160 = (__int64)&unk_1806DA858;
          sub_18008DB20(&unk_1806D8158);
        }
      }
      goto LABEL_9;
    }
LABEL_4:
    if ( v3 == &unk_1806D8158 )
      break;
    v1 = qword_1806D73F8;
  }
  while ( v3 != qword_1806D73F8 );
  return v3;
}
