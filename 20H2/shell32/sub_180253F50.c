/*
 * XREFs of sub_180253F50 @ 0x180253F50
 * Callers:
 *     sub_180255190 @ 0x180255190 (sub_180255190.c)
 *     DAD_DragEnterEx2 @ 0x1802551F0 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 * Callees:
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 */

__int64 sub_180253F50()
{
  unsigned int v0; // ebx
  _QWORD *v1; // rax

  v0 = 0;
  if ( !(unsigned int)sub_180035F10() )
    SHELL32_660(1);
  if ( qword_1806D6918 )
    return 1;
  v1 = sub_180040F50(0x520uLL);
  if ( v1 )
  {
    v1[7] = 0LL;
    *v1 = &off_1805B4440;
    v1[1] = off_1805B4490;
    v1[2] = off_1805B4470;
    v1[4] = 0LL;
    v1[20] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  qword_1806D6918 = v1;
  if ( v1 )
    return 1;
  return v0;
}
