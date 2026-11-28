/*
 * XREFs of sub_1804BCF20 @ 0x1804BCF20
 * Callers:
 *     sub_1804B9680 @ 0x1804B9680 (sub_1804B9680.c)
 *     sub_1804B97A0 @ 0x1804B97A0 (sub_1804B97A0.c)
 *     sub_1804BA120 @ 0x1804BA120 (sub_1804BA120.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

void __fastcall sub_1804BCF20(const WCHAR *a1)
{
  __int64 v2; // rbx
  SIZE_T v3; // rdx
  _WORD *v4; // rax

  v2 = (unsigned int)(lstrlenW(a1) + 1);
  AcquireSRWLockExclusive(&stru_1806DBD68);
  v3 = 2 * v2;
  if ( pszPath )
    v4 = LocalReAlloc(pszPath, v3, 0x42u);
  else
    v4 = LocalAlloc(0x40u, v3);
  if ( v4 )
  {
    pszPath = v4;
    sub_180055790(v4, v2, (__int64)a1);
  }
  ReleaseSRWLockExclusive(&stru_1806DBD68);
}
