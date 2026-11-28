/*
 * XREFs of ?UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z @ 0x1801F7A10
 * Callers:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x1801F7A60 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1801F7BFC (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JsonBuilder::Validator::UpdateMap(__int64 a1, unsigned int a2, char a3, char a4)
{
  char v6; // cl
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  char result; // al

  v6 = 2 * (a2 & 3);
  if ( *(_DWORD *)(a1 + 8) <= a2
    || (v7 = *(_QWORD *)(a1 + 16), v8 = (unsigned __int64)a2 >> 2,
                                   result = (*(_BYTE *)(v8 + v7) >> v6) & 3,
                                   result != a3) )
  {
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    JUMPOUT(0x1801F7A57LL);
  }
  *(_BYTE *)(v8 + v7) |= a4 << v6;
  return result;
}
