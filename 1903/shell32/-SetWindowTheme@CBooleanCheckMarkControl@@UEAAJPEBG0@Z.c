/*
 * XREFs of ?SetWindowTheme@CBooleanCheckMarkControl@@UEAAJPEBG0@Z @ 0x1802BF4B0
 * Callers:
 *     ?Initialize@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1802BEED0 (-Initialize@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanCheckMarkControl::SetWindowTheme(
        CBooleanCheckMarkControl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
    CloseThemeData(v4);
  *((_QWORD *)this + 3) = OpenThemeData(0LL, L"Header");
  return 0LL;
}
