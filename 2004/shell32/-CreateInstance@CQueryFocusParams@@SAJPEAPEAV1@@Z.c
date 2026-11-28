/*
 * XREFs of ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x180399F24
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804A0020 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x180399A34 (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CQueryFocusParams::CreateInstance(struct CQueryFocusParams **a1)
{
  unsigned int Error; // edi
  _DWORD *v3; // rbx
  HANDLE EventW; // rax

  Error = -2147024809;
  if ( a1 && !*a1 )
  {
    v3 = operator new(0x28uLL);
    if ( v3 )
    {
      v3[8] = 1;
      *(_QWORD *)v3 = &CQueryFocusParams::`vftable';
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      v3[4] = 0;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)v3 + 3) = EventW;
      if ( EventW )
      {
        *a1 = (struct CQueryFocusParams *)v3;
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        CQueryFocusParams::`scalar deleting destructor'((CQueryFocusParams *)v3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return Error;
}
