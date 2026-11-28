/*
 * XREFs of ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x18030F220
 * Callers:
 *     <none>
 * Callees:
 *     SHGetStockIconInfo @ 0x1800E06B0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

HRESULT __fastcall CAutoplayContentHandler::GetIcon(CAutoplayContentHandler *this, int a2, HICON *a3)
{
  __int64 v6; // rax
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&psii, 0, sizeof(psii));
  *a3 = 0LL;
  v6 = *((int *)this + 3);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(*((SHSTOCKICONID *)&unk_1805A9A34 + 10 * v6), 257 - (a2 != 0), &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
