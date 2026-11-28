/*
 * XREFs of ?IsWindowCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18012B3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayPositioner::IsWindowCompactOverlayMode(
        CompactOverlayPositioner *this,
        HWND a2,
        int *a3)
{
  _QWORD *v3; // r9
  _QWORD *i; // rax
  BOOL v5; // ecx
  __int64 result; // rax

  v3 = (_QWORD *)*((_QWORD *)this + 8);
  for ( i = (_QWORD *)*v3; i != v3 && a2 != (HWND)i[3]; i = (_QWORD *)*i )
    ;
  v5 = i != v3;
  result = 0LL;
  *a3 = v5;
  return result;
}
