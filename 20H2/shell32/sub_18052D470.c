/*
 * XREFs of sub_18052D470 @ 0x18052D470
 * Callers:
 *     sub_18052C690 @ 0x18052C690 (sub_18052C690.c)
 *     sub_18052D320 @ 0x18052D320 (sub_18052D320.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

HLOCAL __fastcall sub_18052D470(volatile __int64 *hMem)
{
  HLOCAL result; // rax

  if ( hMem )
  {
    sub_1800A6FD0(hMem, 0LL);
    sub_1800A6FD0(hMem + 1, 0LL);
    sub_1800A6FD0(hMem + 2, 0LL);
    return LocalFree((HLOCAL)hMem);
  }
  return result;
}
