/*
 * XREFs of sub_1803B8A80 @ 0x1803B8A80
 * Callers:
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E0DC0 @ 0x1800E0DC0 (sub_1800E0DC0.c)
 */

__int64 __fastcall sub_1803B8A80(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax

  v5 = -2147467259;
  AcquireSRWLockShared(&stru_1806D98A0);
  if ( qword_1806D9600 )
  {
    v9 = sub_1800E0DC0(v7, v6, v8, (unsigned int (__fastcall *)(_QWORD, __int64, __int64))sub_1803B90A0, a2);
    if ( v9 >= 0 )
    {
      v10 = sub_1800A0920((__int64)qword_1806D9600, v9);
      if ( v10 )
        v5 = sub_180055790(a3, 260LL, v10);
    }
  }
  ReleaseSRWLockShared(&stru_1806D98A0);
  return v5;
}
