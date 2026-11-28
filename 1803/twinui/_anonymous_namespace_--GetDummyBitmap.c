/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x18025A328
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027C820 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetDummyBitmap(char *a1)
{
  HDC CompatibleDC; // rax
  HDC v3; // rdi
  unsigned int v4; // esi
  HBITMAP v5; // rbx
  const char *v6; // r9
  void *v7; // r15
  DWORD LastError; // esi
  void *ppvBits[3]; // [rsp+38h] [rbp-19h] BYREF
  char v11; // [rsp+50h] [rbp-1h] BYREF
  BITMAPINFO pbmi; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  ppvBits[1] = (void *)-2LL;
  memset_0(&pbmi, 0, 0x28uLL);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biHeight = -1;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  v3 = CompatibleDC;
  ppvBits[2] = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits[0] = 0LL;
    v5 = CreateDIBSection(CompatibleDC, &pbmi, 0, ppvBits, 0LL, 0);
    if ( v5 )
    {
      *(_DWORD *)ppvBits[0] = 0;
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
      v4 = 0;
      if ( v5 )
        DeleteObject(v5);
    }
    else
    {
      v4 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x53F,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v6);
    }
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1337LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v3 )
    DeleteDC(v3);
  return v4;
}
