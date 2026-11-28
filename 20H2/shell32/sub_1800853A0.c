/*
 * XREFs of sub_1800853A0 @ 0x1800853A0
 * Callers:
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     sub_18001F8A0 @ 0x18001F8A0 (sub_18001F8A0.c)
 *     sub_18001F900 @ 0x18001F900 (sub_18001F900.c)
 *     sub_180103660 @ 0x180103660 (sub_180103660.c)
 *     sub_18010D5C0 @ 0x18010D5C0 (sub_18010D5C0.c)
 *     sub_18012DD50 @ 0x18012DD50 (sub_18012DD50.c)
 *     sub_18012DD60 @ 0x18012DD60 (sub_18012DD60.c)
 *     sub_18012DD70 @ 0x18012DD70 (sub_18012DD70.c)
 *     sub_180416A30 @ 0x180416A30 (sub_180416A30.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800853A0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180591070, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
