/*
 * XREFs of sub_180264954 @ 0x180264954
 * Callers:
 *     sub_18025F8C0 @ 0x18025F8C0 (sub_18025F8C0.c)
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_180264150 @ 0x180264150 (sub_180264150.c)
 */

__int64 __fastcall sub_180264954(IUnknown *punk)
{
  unsigned int v2; // ebx
  int v3; // r8d
  int v5; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( sub_180264150(punk) )
  {
    SHRestrictedMessageBox(0LL);
  }
  else
  {
    v5 = 0;
    sub_1800D26C0(12298, 0, v3, 2, 0LL, punk, v5);
    return (unsigned int)IUnknown_QueryServiceExec(punk, &IID_IShellBrowser, &qword_1805F65B0, 6LL, 0, 0LL, 0LL);
  }
  return v2;
}
