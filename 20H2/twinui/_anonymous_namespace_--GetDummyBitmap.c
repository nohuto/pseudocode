/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x1802B3C30
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802D3420 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetDummyBitmap(char *a1)
{
  unsigned int v1; // r14d
  HDC CompatibleDC; // rax
  HDC v4; // rdi
  HBITMAP v5; // rbx
  const char *v6; // r9
  void *v7; // r12
  DWORD LastError; // esi
  void *ppvBits; // [rsp+30h] [rbp-50h] BYREF
  char v11; // [rsp+38h] [rbp-48h] BYREF
  BITMAPINFO pbmi; // [rsp+40h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  pbmi.bmiHeader.biHeight = -1;
  v1 = 0;
  pbmi.bmiHeader.biSize = 40;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  pbmi.bmiHeader.biWidth = 1;
  memset(&pbmi.bmiHeader.biCompression, 0, 24);
  CompatibleDC = CreateCompatibleDC(0LL);
  v4 = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits = 0LL;
    v5 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v5 )
    {
      *(_DWORD *)ppvBits = 0;
      if ( a1 != &v11 )
      {
        v7 = *(void **)a1;
        if ( *(_QWORD *)a1 )
        {
          LastError = GetLastError();
          DeleteObject(v7);
          SetLastError(LastError);
        }
        *(_QWORD *)a1 = v5;
        v5 = 0LL;
      }
      if ( v5 )
        DeleteObject(v5);
    }
    else
    {
      v1 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5A9,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v6);
    }
    DeleteDC(v4);
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A3,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
  }
  return v1;
}
