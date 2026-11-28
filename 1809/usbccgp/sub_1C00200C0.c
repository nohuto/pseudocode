/*
 * XREFs of sub_1C00200C0 @ 0x1C00200C0
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0003F70 @ 0x1C0003F70 (sub_1C0003F70.c)
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 */

__int64 __fastcall sub_1C00200C0(__int64 a1, _IRP *a2, __int64 a3)
{
  void *v3; // rdi
  unsigned int v5; // eax
  unsigned __int16 v7; // r9
  unsigned __int8 v8; // dl
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  int v11; // [rsp+20h] [rbp-38h]

  v3 = (void *)(a1 + 8);
  v5 = *(unsigned __int8 *)(*((_QWORD *)a2 + 23) + 1LL);
  if ( !*(_BYTE *)(a1 + 4) )
  {
    if ( v5 < 0xE || v5 >= 0x15 )
    {
      if ( v5 != 7 )
      {
        switch ( *(_BYTE *)(*((_QWORD *)a2 + 23) + 1LL) )
        {
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xD:
          case 0x15:
          case 0x16:
          case 0x18:
          case 0x19:
            break;
          default:
            goto LABEL_8;
        }
      }
      if ( !*((_WORD *)off_1C001A000 + 36) )
        return sub_1C0020210(v3);
      v7 = 17;
      v8 = 5;
    }
    else
    {
LABEL_8:
      v7 = 18;
      v8 = 4;
    }
    sub_1C0003F70(*(_QWORD *)(a1 + 400), v8, a3, v7, v11);
    return sub_1C0020210(v3);
  }
  if ( v5 < 0xE || v5 >= 0x14 )
  {
    if ( v5 != 8 )
    {
      switch ( *(_BYTE *)(*((_QWORD *)a2 + 23) + 1LL) )
      {
        case 7:
        case 9:
        case 0xB:
        case 0xD:
        case 0x14:
        case 0x16:
          break;
        default:
          goto LABEL_12;
      }
    }
    if ( !*((_WORD *)off_1C001A000 + 36) )
      return sub_1C0020740((int)v3, a2);
    v9 = 15;
    v10 = 5;
  }
  else
  {
LABEL_12:
    v9 = 16;
    v10 = 4;
  }
  sub_1C0003F70(*(_QWORD *)(a1 + 1376), v10, a3, v9, v11);
  return sub_1C0020740((int)v3, a2);
}
