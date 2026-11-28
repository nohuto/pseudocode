/*
 * XREFs of SHExecuteErrorMessageBox @ 0x1802ACA10
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_18021C7A4 @ 0x18021C7A4 (sub_18021C7A4.c)
 * Callees:
 *     sub_180269340 @ 0x180269340 (sub_180269340.c)
 *     sub_1802AC150 @ 0x1802AC150 (sub_1802AC150.c)
 *     sub_1802AC834 @ 0x1802AC834 (sub_1802AC834.c)
 */

void __fastcall SHExecuteErrorMessageBox(int a1, HWND a2, int a3, __int64 a4, const WCHAR *pszSrch)
{
  __int64 v7; // rbx
  DWORD v9; // esi

  v7 = (__int64)a2;
  if ( (a3 != -2147024703 && a3 != -2147024680 || (unsigned int)sub_1802AC834(a2, a3) == -2147221164) && a1 )
  {
    v9 = (unsigned __int16)a3;
    if ( (a3 & 0x1FFF0000) != 0x70000 )
      v9 = a3;
    if ( v7 )
      v7 &= -(__int64)((unsigned int)sub_180269340(v7) != 0);
    sub_1802AC150(v7, pszSrch, a4, v9);
  }
}
