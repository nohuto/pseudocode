/*
 * XREFs of ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x180163CC8
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801589A0 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

char __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(HWND hwnd)
{
  char v1; // bl
  HWND Ancestor; // rax
  wchar_t szClass[24]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  Ancestor = GetAncestor(hwnd, 1u);
  if ( GetClassNameW(Ancestor, szClass, 24) > 0 )
    return CompareStringOrdinal(szClass, -1, L"ApplicationFrameWindow", -1, 1) == 2;
  return v1;
}
