/*
 * XREFs of SHCreateDefaultExtractIcon @ 0x1800E2340
 * Callers:
 *     sub_1800E223C @ 0x1800E223C (sub_1800E223C.c)
 *     SHCreateFileExtractIconW @ 0x18022D6D0 (SHCreateFileExtractIconW.c)
 *     sub_1802732A8 @ 0x1802732A8 (sub_1802732A8.c)
 *     sub_1802F8BF0 @ 0x1802F8BF0 (sub_1802F8BF0.c)
 *     sub_1803D0560 @ 0x1803D0560 (sub_1803D0560.c)
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 *     sub_180518D00 @ 0x180518D00 (sub_180518D00.c)
 * Callees:
 *     sub_1800E2420 @ 0x1800E2420 (sub_1800E2420.c)
 *     sub_180106760 @ 0x180106760 (sub_180106760.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HRESULT __stdcall SHCreateDefaultExtractIcon(const IID *const riid, void **ppv)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  HRESULT v6; // edi

  *ppv = 0LL;
  v4 = (_DWORD *)sub_1801119B0(104LL, &unk_1806D9678);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x68uLL);
    v5[8] = 0;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *(_QWORD *)v5 = &off_18058A708;
    *((_QWORD *)v5 + 1) = off_18058A6E0;
    *((_QWORD *)v5 + 3) = off_18058A698;
    *((_QWORD *)v5 + 11) = 0LL;
    v5[12] = -1;
    v5[16] = -1;
    v5[20] = -1;
    v5[24] = -1;
    v5[4] = 1;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = -2147024882;
  if ( v5 )
  {
    v6 = sub_1800E2420(v5, (IID *)riid, ppv);
    sub_180106760(v5);
  }
  return v6;
}
