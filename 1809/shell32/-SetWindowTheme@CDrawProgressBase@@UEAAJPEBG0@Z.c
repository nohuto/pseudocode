/*
 * XREFs of ?SetWindowTheme@CDrawProgressBase@@UEAAJPEBG0@Z @ 0x1802B9340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawProgressBase::SetWindowTheme(
        CDrawProgressBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
    CloseThemeData(v4);
  *((_QWORD *)this + 6) = OpenThemeData(0LL, L"PROGRESS");
  return 0LL;
}
