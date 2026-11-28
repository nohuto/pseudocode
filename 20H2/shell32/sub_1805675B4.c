/*
 * XREFs of sub_1805675B4 @ 0x1805675B4
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804DA320 @ 0x1804DA320 (sub_1804DA320.c)
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 * Callees:
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 */

__int64 __fastcall sub_1805675B4(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  UINT_PTR v5; // rdx
  HWND v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  volatile signed __int32 *v11; // [rsp+80h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = -2147418113;
  if ( (unsigned int)sub_180095B98(a1, (__int64 *)&v11) )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v6 = *(HWND *)(a1 + 24);
    *(_BYTE *)(a1 + 56) &= ~0x10u;
    KillTimer(v6, v5);
    if ( !_InterlockedCompareExchange(v11 + 1, 1, 0) )
    {
      LODWORD(v8) = 0;
      v10 = v8;
      v9 = (unsigned __int64)sub_180567680;
      v4 = sub_18056818C(a1, &v9, a2, 0LL, sub_180567680, 0LL, (_DWORD)v8);
    }
  }
  if ( v11 )
    sub_180567228(v11);
  return v4;
}
