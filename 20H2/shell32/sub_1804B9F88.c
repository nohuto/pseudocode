/*
 * XREFs of sub_1804B9F88 @ 0x1804B9F88
 * Callers:
 *     sub_1804B9D84 @ 0x1804B9D84 (sub_1804B9D84.c)
 *     sub_1804BB9D8 @ 0x1804BB9D8 (sub_1804BB9D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B9F88(__int64 a1)
{
  __int64 v2; // rbx

  AcquireSRWLockShared(&stru_1806DBD58);
  v2 = qword_1806DBD60;
  if ( qword_1806DBD60 )
  {
    do
    {
      if ( *(_QWORD *)(v2 + 24) == a1 )
        break;
      v2 = *(_QWORD *)(v2 + 8);
    }
    while ( v2 );
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  }
  ReleaseSRWLockShared(&stru_1806DBD58);
  return v2;
}
