/*
 * XREFs of sub_1800E39B4 @ 0x1800E39B4
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1800E2490 @ 0x1800E2490 (sub_1800E2490.c)
 *     sub_1801F92B0 @ 0x1801F92B0 (sub_1801F92B0.c)
 *     sub_1802D0850 @ 0x1802D0850 (sub_1802D0850.c)
 *     sub_1802F81F0 @ 0x1802F81F0 (sub_1802F81F0.c)
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180345BC0 @ 0x180345BC0 (sub_180345BC0.c)
 *     sub_180360CA0 @ 0x180360CA0 (sub_180360CA0.c)
 *     sub_180367A50 @ 0x180367A50 (sub_180367A50.c)
 *     sub_18038A7B4 @ 0x18038A7B4 (sub_18038A7B4.c)
 *     sub_1803C31E0 @ 0x1803C31E0 (sub_1803C31E0.c)
 *     sub_18044FBF8 @ 0x18044FBF8 (sub_18044FBF8.c)
 *     sub_1804AA6D0 @ 0x1804AA6D0 (sub_1804AA6D0.c)
 *     sub_1804E86A0 @ 0x1804E86A0 (sub_1804E86A0.c)
 *     sub_180529950 @ 0x180529950 (sub_180529950.c)
 *     sub_18052C580 @ 0x18052C580 (sub_18052C580.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E39B4(const OLECHAR *a1, __int64 a2)
{
  BSTR v4; // rax
  unsigned int v5; // r8d

  *(_WORD *)a2 = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  *(_QWORD *)(a2 + 8) = v4;
  if ( !v4 )
  {
    *(_OWORD *)a2 = 0LL;
    v5 = a1 != 0LL ? -2147024882 : -2147024809;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return v5;
}
