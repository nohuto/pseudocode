/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x1802E0AFC
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetDummyBitmap(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        const int a2,
        const int width)
{
  unsigned int v3; // r14d
  HDC CompatibleDC; // rax
  HDC v6; // rdi
  HBITMAP__ *v7; // rbx
  const char *v8; // r9
  HBITMAP__ *m_ptr; // r12
  DWORD LastError; // esi
  unsigned __int8 *pbDS; // [rsp+30h] [rbp-50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > hBitmap; // [rsp+38h] [rbp-48h] BYREF
  tagBITMAPINFO bmi; // [rsp+40h] [rbp-40h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  bmi.bmiHeader.biHeight = -1;
  v3 = 0;
  bmi.bmiHeader.biSize = 40;
  *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
  bmi.bmiHeader.biWidth = 1;
  memset(&bmi.bmiHeader.biCompression, 0, 24);
  CompatibleDC = CreateCompatibleDC(0LL);
  v6 = CompatibleDC;
  if ( CompatibleDC )
  {
    pbDS = 0LL;
    v7 = CreateDIBSection(CompatibleDC, &bmi, 0, (void **)&pbDS, 0LL, 0);
    if ( v7 )
    {
      *(_DWORD *)pbDS = 0;
      if ( bitmap != &hBitmap )
      {
        m_ptr = bitmap->m_ptr;
        if ( bitmap->m_ptr )
        {
          LastError = GetLastError();
          DeleteObject(m_ptr);
          SetLastError(LastError);
        }
        bitmap->m_ptr = v7;
        v7 = 0LL;
      }
      if ( v7 )
        DeleteObject(v7);
    }
    else
    {
      v3 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5A5u,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v8);
    }
    DeleteDC(v6);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x59Fu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
  }
  return v3;
}
