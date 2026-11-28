/*
 * XREFs of sub_1800B8FB0 @ 0x1800B8FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800B8FB0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax

  v4 = sub_1801119B0(32LL, &unk_1806D9678);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = -1LL;
    *(_QWORD *)v4 = off_18059B0B8;
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)(v4 + 24) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  }
  *a2 = v4;
  return v4 == 0 ? 0x8007000E : 0;
}
