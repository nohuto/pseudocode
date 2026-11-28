/*
 * XREFs of StgMakeUniqueName @ 0x1802CA4A0
 * Callers:
 *     sub_1802A8320 @ 0x1802A8320 (sub_1802A8320.c)
 *     sub_1803AB2B0 @ 0x1803AB2B0 (sub_1803AB2B0.c)
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 *     sub_1804FCC64 @ 0x1804FCC64 (sub_1804FCC64.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802A8600 @ 0x1802A8600 (sub_1802A8600.c)
 *     sub_1802CA3A0 @ 0x1802CA3A0 (sub_1802CA3A0.c)
 */

HRESULT __stdcall StgMakeUniqueName(
        IStorage *pstgParent,
        PCWSTR pszFileSpec,
        DWORD grfMode,
        const IID *const riid,
        void **ppv)
{
  int v9; // edi
  __int64 v10; // r8
  PWSTR v11; // rax
  PWSTR v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  PWSTR v16; // rax
  HRESULT result; // eax
  WCHAR pszFirst[264]; // [rsp+30h] [rbp-258h] BYREF

  *ppv = 0LL;
  v9 = sub_180055790(pszFirst, 260LL, (__int64)pszFileSpec);
  if ( v9 < 0 )
    return sub_1802CA3A0((__int64)pstgParent, pszFileSpec, v10, grfMode, riid, ppv);
  v11 = StrStrW_0(pszFirst, asc_18062BEA8);
  v12 = v11;
  if ( v11 )
  {
    v13 = 2LL;
    if ( v11 > pszFirst && *(v11 - 1) == 32 )
    {
      v13 = 3LL;
      v12 = v11 - 1;
    }
    v14 = (__int64)&v12[v13];
    v15 = 260 - (v12 - pszFirst);
    goto LABEL_9;
  }
  v16 = StrChrW_0(pszFirst, 0x2Fu);
  if ( v16 )
  {
    v14 = (__int64)(v16 + 1);
    v15 = 260 - (v16 - pszFirst);
    v12 = v16;
LABEL_9:
    v9 = sub_180055790(v12, v15, v14);
  }
  if ( v9 < 0 )
    return sub_1802CA3A0((__int64)pstgParent, pszFileSpec, v10, grfMode, riid, ppv);
  result = sub_1802A8600((__int64)pstgParent, (__int64)pszFirst, grfMode, riid, ppv);
  if ( result < 0 )
    return sub_1802CA3A0((__int64)pstgParent, pszFileSpec, v10, grfMode, riid, ppv);
  return result;
}
