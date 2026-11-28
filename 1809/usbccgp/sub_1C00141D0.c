/*
 * XREFs of sub_1C00141D0 @ 0x1C00141D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 */

void __fastcall sub_1C00141D0(char *Context)
{
  int v2; // edx

  sub_1C00055E0(*((_QWORD *)Context + 171), 4, 3, 25, (__int64)&unk_1C0015298);
  if ( Context[1362] )
  {
    if ( *((_DWORD *)Context + 144) != 2 )
    {
      sub_1C00137E4(Context);
      return;
    }
    v2 = -1073741536;
  }
  else
  {
    v2 = 0;
  }
  sub_1C0012D14(Context, v2);
}
