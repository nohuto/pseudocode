/*
 * XREFs of ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x180163198
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180158090 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(HWND a1)
{
  char v1; // bl
  HWND Ancestor; // rax
  WCHAR ClassName[24]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  Ancestor = GetAncestor(a1, 1u);
  if ( GetClassNameW(Ancestor, ClassName, 24) > 0 )
    return CompareStringOrdinal(ClassName, -1, L"ApplicationFrameWindow", -1, 1) == 2;
  return v1;
}
