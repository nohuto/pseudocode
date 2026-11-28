/*
 * XREFs of SHELL32_SHFormatDriveAsync_0 @ 0x1802B8784
 * Callers:
 *     SHELL32_SHFormatDriveAsync @ 0x1802AA0B0 (SHELL32_SHFormatDriveAsync.c)
 * Callees:
 *     <none>
 */

int __fastcall SHELL32_SHFormatDriveAsync_0(__int64 a1, int a2, int a3, int a4)
{
  _QWORD *v8; // rax
  void *v9; // rbx

  v8 = LocalAlloc(0x40u, 0x18uLL);
  v9 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 2) = a2;
    *((_DWORD *)v8 + 3) = a3;
    *((_DWORD *)v8 + 4) = a4;
    LODWORD(v8) = SHCreateThread(sub_1802B8E40, v8, 5u, 0LL);
    if ( !(_DWORD)v8 )
      LODWORD(v8) = (unsigned int)LocalFree(v9);
  }
  return (int)v8;
}
