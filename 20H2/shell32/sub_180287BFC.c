/*
 * XREFs of sub_180287BFC @ 0x180287BFC
 * Callers:
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180287794 @ 0x180287794 (sub_180287794.c)
 *     sub_180287BD0 @ 0x180287BD0 (sub_180287BD0.c)
 */

LPITEMIDLIST __fastcall sub_180287BFC(HWND *a1)
{
  LPITEMIDLIST v2; // rdi
  HRESULT v3; // esi
  _QWORD *v4; // rax
  LPARAM v5; // rbx

  v2 = 0LL;
  v3 = OleInitialize(0LL);
  v4 = sub_180040F50(0x80uLL);
  v5 = (LPARAM)v4;
  if ( v4 )
  {
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[11] = 0LL;
    *v4 = off_1805B6208;
    v4[1] = off_1805B6230;
    v4[2] = off_1805B6160;
    *((_DWORD *)v4 + 6) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v2 = sub_180287794(v5, a1);
    sub_180287BD0(v5);
  }
  if ( v3 >= 0 )
    OleUninitialize();
  return v2;
}
