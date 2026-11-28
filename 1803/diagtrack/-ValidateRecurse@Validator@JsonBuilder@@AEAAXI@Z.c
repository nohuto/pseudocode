/*
 * XREFs of ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x180194B88
 * Callers:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x1801949E4 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x180194B88 (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 * Callees:
 *     ?UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z @ 0x18019499C (-UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z.c)
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x180194B88 (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 */

void __fastcall JsonBuilder::Validator::ValidateRecurse(JsonBuilder::Validator *this, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v5; // rbx
  unsigned int *v6; // rax
  unsigned int *v7; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD *)this;
  v3 = a2;
  v5 = a2 + ((2 * (*(_DWORD *)(*(_QWORD *)this + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  JsonBuilder::Validator::UpdateMap(
    (__int64)this,
    a2 + ((2 * (*(_DWORD *)(*(_QWORD *)this + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2),
    2,
    3);
  v6 = (unsigned int *)(*(_QWORD *)this + 4 * v5);
  if ( *((_BYTE *)v6 + 7) != 0xFD )
  {
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    __debugbreak();
  }
  while ( (_DWORD)v5 != *(_DWORD *)(v2 + 4 * v3 + 8) )
  {
    v5 = *v6;
    JsonBuilder::Validator::UpdateMap((__int64)this, *v6, 2, 3);
    v6 = (unsigned int *)(*(_QWORD *)this + 4 * v5);
    v7 = v6;
    if ( *((_BYTE *)v6 + 7) >= 0xFEu )
    {
      JsonBuilder::Validator::ValidateRecurse(this, v5);
      v6 = v7;
    }
  }
}
