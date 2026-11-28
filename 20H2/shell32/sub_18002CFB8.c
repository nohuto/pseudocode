/*
 * XREFs of sub_18002CFB8 @ 0x18002CFB8
 * Callers:
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 * Callees:
 *     sub_18002D0A8 @ 0x18002D0A8 (sub_18002D0A8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
void *sub_18002CFB8()
{
  void *v0; // rbx
  __int64 v1; // rax

  AcquireSRWLockExclusive(&stru_1806D8548);
  v0 = qword_1806D75D0;
  if ( !qword_1806D75D0 )
  {
    v1 = sub_1801119B0(112LL, &unk_1806D9678);
    v0 = (void *)v1;
    if ( v1 )
    {
      *(_QWORD *)v1 = off_1805A20B8;
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
      *(_QWORD *)(v1 + 24) = 0LL;
      *(_QWORD *)(v1 + 32) = 0LL;
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_QWORD *)(v1 + 56) = 0LL;
      *(_QWORD *)(v1 + 64) = 0LL;
      *(_QWORD *)(v1 + 72) = 0LL;
      *(_WORD *)(v1 + 80) = 0;
      *(_DWORD *)(v1 + 84) = -1;
      *(_DWORD *)(v1 + 88) = 150;
      *(_QWORD *)(v1 + 96) = 0LL;
      *(_WORD *)(v1 + 104) = 0;
    }
    else
    {
      v0 = 0LL;
    }
    qword_1806D75D0 = v0;
    if ( v0 )
    {
      sub_18002D0A8(v0, 0);
      v0 = qword_1806D75D0;
    }
  }
  ReleaseSRWLockExclusive(&stru_1806D8548);
  return v0;
}
