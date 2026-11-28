/*
 * XREFs of sub_14005126C @ 0x14005126C
 * Callers:
 *     sub_140050BC0 @ 0x140050BC0 (sub_140050BC0.c)
 * Callees:
 *     sub_140051118 @ 0x140051118 (sub_140051118.c)
 */

__int64 __fastcall sub_14005126C(__int64 a1)
{
  __int64 i; // rbx
  __int64 v2; // rdi
  DWORD CurrentThreadId; // eax

  i = 0LL;
  if ( qword_1400AA0B0 )
  {
    v2 = sub_140051118(a1);
    if ( v2 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v2 + 8 * (CurrentThreadId % 0xAuLL) + 8);
            i && *(_DWORD *)(i + 40) != CurrentThreadId;
            i = *(_QWORD *)(i + 48) )
      {
        ;
      }
      if ( i && !*(_QWORD *)(i + 8) )
        *(_QWORD *)(i + 8) = v2 + 4;
    }
  }
  return i;
}
