/*
 * XREFs of sub_1800F9F30 @ 0x1800F9F30
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800FA06C @ 0x1800FA06C (sub_1800FA06C.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1803522CC @ 0x1803522CC (sub_1803522CC.c)
 *     sub_1803522F0 @ 0x1803522F0 (sub_1803522F0.c)
 */

// Hidden C++ exception states: #wind=2
bool sub_1800F9F30()
{
  bool v0; // di
  __int64 v1; // rbx
  UINT SystemWindowsDirectoryW; // eax
  int v3; // esi
  unsigned int v5; // eax
  int v6; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v1 = 0LL;
  v11 = 0LL;
  memset(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    v5 = sub_180036360();
    v6 = v5;
    v7 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 2) == 0 )
    {
LABEL_17:
      if ( v6 < 0 )
        goto LABEL_9;
      goto LABEL_3;
    }
    v8 = 10LL;
    v9 = v5;
LABEL_16:
    sub_1801D9B68(v7[2], v8, &unk_180639F80, v9);
    goto LABEL_17;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    v6 = -2147024785;
    v7 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 2) == 0 )
      goto LABEL_9;
    v8 = 11LL;
    v9 = 2147942511LL;
    goto LABEL_16;
  }
LABEL_3:
  v12 = 0LL;
  sub_18010C8B8(&v12);
  v3 = sub_180046434(Buffer, 1u, &v12);
  if ( v3 < 0 || (sub_18010C8B8(&v11), v3 = sub_1800FCCD0(v12, &v11), v1 = v11, v3 < 0) )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 12, (unsigned int)&unk_180639F80, (unsigned int)Buffer, v3);
  }
  sub_18010C8B8(&v12);
  if ( v3 >= 0 && v1 )
  {
    if ( (unsigned int)sub_1800FA06C(v1) )
    {
      v0 = 1;
    }
    else
    {
      v10 = *(_QWORD *)(v1 + 576);
      if ( v10 && (*(_BYTE *)(v10 + 76) & 0x10) != 0 && (unsigned int)sub_1803522F0(v1) )
        v0 = (unsigned int)sub_1803522CC() == 0;
    }
  }
LABEL_9:
  sub_18010C8B8(&v11);
  return v0;
}
