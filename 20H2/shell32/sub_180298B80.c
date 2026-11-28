/*
 * XREFs of sub_180298B80 @ 0x180298B80
 * Callers:
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 *     sub_1803A0DE0 @ 0x1803A0DE0 (sub_1803A0DE0.c)
 *     sub_18045CE14 @ 0x18045CE14 (sub_18045CE14.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18029A240 @ 0x18029A240 (sub_18029A240.c)
 *     sub_18029A360 @ 0x18029A360 (sub_18029A360.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180298B80(_QWORD *a1)
{
  char *v1; // rax
  char *v2; // rbx
  HRESULT FreeThreadedMarshaler; // edi

  *a1 = 0LL;
  v1 = (char *)sub_1801119B0(0x48uLL);
  v2 = v1;
  if ( v1 )
  {
    *(_QWORD *)v1 = &off_1805B69A8;
    *((_QWORD *)v1 + 1) = off_1805B6990;
    *((_DWORD *)v1 + 4) = 1;
    *((_QWORD *)v1 + 8) = 0LL;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v1 + 24));
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v2, (LPUNKNOWN *)v2 + 8);
    if ( FreeThreadedMarshaler >= 0 )
      FreeThreadedMarshaler = sub_18029A240(v2);
    sub_18029A360(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
