/*
 * XREFs of sub_1804B9CE4 @ 0x1804B9CE4
 * Callers:
 *     sub_1800C5F70 @ 0x1800C5F70 (sub_1800C5F70.c)
 * Callees:
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 */

void __fastcall sub_1804B9CE4(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  AcquireSRWLockExclusive(&stru_1806DBD58);
  v3 = qword_1806DBD60;
  if ( qword_1806DBD60 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( *(_QWORD *)(v3 + 24) == a1 )
        break;
      v2 = v3;
      v3 = *(_QWORD *)(v3 + 8);
      if ( !v4 )
        goto LABEL_9;
    }
    if ( v2 )
      *(_QWORD *)(v2 + 8) = v4;
    else
      qword_1806DBD60 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
  }
LABEL_9:
  ReleaseSRWLockExclusive(&stru_1806DBD58);
  if ( v3 )
    sub_1804B92CC((unsigned __int16 *)v3);
  hConv = 0LL;
}
