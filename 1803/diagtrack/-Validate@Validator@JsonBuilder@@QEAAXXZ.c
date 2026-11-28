/*
 * XREFs of ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x1801949E4
 * Callers:
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180194B2C (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z @ 0x18019499C (-UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z.c)
 */

void __fastcall JsonBuilder::Validator::Validate(void **this)
{
  unsigned int v2; // ebp
  _DWORD *v3; // r15
  int v4; // esi
  unsigned int v5; // ecx
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edi
  int v9; // esi
  int v10; // ecx

  memset_0(this[2], 0, (unsigned int)((*((_DWORD *)this + 2) >> 2) + 1));
  v2 = 0;
  do
  {
    v3 = *this;
    JsonBuilder::Validator::UpdateMap((__int64)this, v2, 0, 2);
    JsonBuilder::Validator::UpdateMap((__int64)this, v2 + 1, 0, 1);
    if ( HIBYTE(v3[v2 + 1]) != 0xFD )
    {
      v4 = 2;
      v5 = v3[v2 + 1];
      v6 = v5 & 0xFFFFFF;
      v7 = HIBYTE(v5);
      v8 = (unsigned int)(2 * v6 + 15) >> 2;
      if ( v8 != 2 )
      {
        do
        {
          JsonBuilder::Validator::UpdateMap((__int64)this, v4 + v2, 0, 1);
          ++v4;
        }
        while ( v4 != v8 );
        LOBYTE(v7) = HIBYTE(v3[v2 + 1]);
      }
      if ( (unsigned __int8)v7 < 0xFDu )
      {
        if ( v3[v2 + 2] > 0xF0000000 )
        {
          std::_Xinvalid_argument("JsonBuilder - corrupt data");
          __debugbreak();
        }
        v9 = v8 + (((unsigned __int64)(unsigned int)v3[v2 + 2] + 3) >> 2);
        while ( v8 != v9 )
        {
          JsonBuilder::Validator::UpdateMap((__int64)this, v8 + v2, 0, 1);
          ++v8;
        }
      }
    }
    v2 = v3[v2];
  }
  while ( v2 );
  JsonBuilder::Validator::UpdateMap((__int64)this, 0, 2, 3);
  v10 = *((_DWORD *)*this + 1);
  if ( (v10 & 0xFFFFFF) != 0 || HIBYTE(v10) != 0xFF )
  {
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    JUMPOUT(0x180194B2BLL);
  }
  JsonBuilder::Validator::ValidateRecurse((JsonBuilder::Validator *)this, 0);
}
