/*
 * XREFs of ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x1801F7CAC
 * Callers:
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x1801F7DE8 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z @ 0x1801F7C5C (-UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z.c)
 */

void __fastcall JsonBuilder::Validator::Validate(void **this)
{
  unsigned int v2; // ebp
  _BYTE *v3; // r15
  unsigned __int8 v4; // cl
  int v5; // esi
  unsigned int v6; // edi
  int v7; // esi

  memset_0(this[2], 0, (unsigned int)((*((_DWORD *)this + 2) >> 2) + 1));
  v2 = 0;
  do
  {
    v3 = *this;
    JsonBuilder::Validator::UpdateMap((__int64)this, v2, 0, 2);
    JsonBuilder::Validator::UpdateMap((__int64)this, v2 + 1, 0, 1);
    v4 = v3[4 * v2 + 7];
    if ( v4 != 0xFD )
    {
      v5 = 2;
      v6 = (2 * (*(_DWORD *)&v3[4 * v2 + 4] & 0xFFFFFFu) + 15) >> 2;
      if ( v6 != 2 )
      {
        do
        {
          JsonBuilder::Validator::UpdateMap((__int64)this, v5 + v2, 0, 1);
          ++v5;
        }
        while ( v5 != v6 );
        v4 = v3[4 * v2 + 7];
      }
      if ( v4 < 0xFDu )
      {
        if ( *(_DWORD *)&v3[4 * v2 + 8] > 0xF0000000 )
          goto LABEL_15;
        v7 = v6 + (((unsigned __int64)*(unsigned int *)&v3[4 * v2 + 8] + 3) >> 2);
        while ( v6 != v7 )
        {
          JsonBuilder::Validator::UpdateMap((__int64)this, v6 + v2, 0, 1);
          ++v6;
        }
      }
    }
    v2 = *(_DWORD *)&v3[4 * v2];
  }
  while ( v2 );
  JsonBuilder::Validator::UpdateMap((__int64)this, 0, 2, 3);
  if ( (*((_DWORD *)*this + 1) & 0xFFFFFF) != 0 || *((_BYTE *)*this + 7) != 0xFF )
  {
LABEL_15:
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    JUMPOUT(0x1801F7DDELL);
  }
  JsonBuilder::Validator::ValidateRecurse((JsonBuilder::Validator *)this, 0);
}
