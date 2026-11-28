/*
 * XREFs of ?Clone@Brush@Gdiplus@@UEBAPEAV12@XZ @ 0x1802814D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

struct Gdiplus::Brush *__fastcall Gdiplus::Brush::Clone(Gdiplus::Brush *this)
{
  int v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v2 = GdipCloneBrush(*((_QWORD *)this + 1), &v7);
  if ( v2 )
    *((_DWORD *)this + 4) = v2;
  v3 = GdipAlloc(24LL);
  if ( v3 )
  {
    v4 = v7;
    v5 = *((_DWORD *)this + 4);
    *(_QWORD *)v3 = &Gdiplus::Brush::`vftable';
    *(_QWORD *)(v3 + 8) = v4;
    *(_DWORD *)(v3 + 16) = v5;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    GdipDeleteBrush(v7);
  return (struct Gdiplus::Brush *)v3;
}
