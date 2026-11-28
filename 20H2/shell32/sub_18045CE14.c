/*
 * XREFs of sub_18045CE14 @ 0x18045CE14
 * Callers:
 *     sub_18045BAD0 @ 0x18045BAD0 (sub_18045BAD0.c)
 * Callees:
 *     sub_1800C586C @ 0x1800C586C (sub_1800C586C.c)
 *     sub_180298B80 @ 0x180298B80 (sub_180298B80.c)
 */

__int64 __fastcall sub_18045CE14(__int64 a1, volatile signed __int32 **a2)
{
  int v4; // r8d
  volatile signed __int32 *v5; // rax

  *(_DWORD *)(a1 + 24) = 0;
  *a2 = 0LL;
  v4 = sub_180298B80((_QWORD *)(a1 + 8));
  if ( v4 >= 0 )
  {
    v4 = sub_1800C586C(0, (LPVOID *)(a1 + 32));
    if ( v4 >= 0 )
    {
      v5 = *(volatile signed __int32 **)(a1 + 32);
      *a2 = v5;
      _InterlockedIncrement(v5);
    }
  }
  return (unsigned int)v4;
}
