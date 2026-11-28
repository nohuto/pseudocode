/*
 * XREFs of sub_1803C47B0 @ 0x1803C47B0
 * Callers:
 *     sub_1803C2830 @ 0x1803C2830 (sub_1803C2830.c)
 *     sub_1803C2FA0 @ 0x1803C2FA0 (sub_1803C2FA0.c)
 *     sub_1803C31E0 @ 0x1803C31E0 (sub_1803C31E0.c)
 *     sub_1803C3410 @ 0x1803C3410 (sub_1803C3410.c)
 *     sub_1803C3600 @ 0x1803C3600 (sub_1803C3600.c)
 *     sub_1803C3760 @ 0x1803C3760 (sub_1803C3760.c)
 *     sub_1803C3850 @ 0x1803C3850 (sub_1803C3850.c)
 *     sub_1803C4E30 @ 0x1803C4E30 (sub_1803C4E30.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1803C5398 @ 0x1803C5398 (sub_1803C5398.c)
 *     sub_1803C54C8 @ 0x1803C54C8 (sub_1803C54C8.c)
 *     sub_1803C5630 @ 0x1803C5630 (sub_1803C5630.c)
 */

__int64 __fastcall sub_1803C47B0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v9 = sub_1803C54C8(a2);
  v10 = sub_1800A7B40(*(int **)(a1 + 88), v9);
  if ( v10 )
    v8 = sub_1803C5630(v11, v10, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( v8 < 0 )
  {
    v8 = sub_1803C5398(a2, &pidl);
    if ( v8 >= 0 )
      return (unsigned int)SHBindToObject(0LL, pidl, 0LL, a3, a4);
  }
  return (unsigned int)v8;
}
