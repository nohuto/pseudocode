/*
 * XREFs of ConvertFieldToAddr @ 0x1C012A45C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C012AA28 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012B15C (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToAddr(__int16 a1, unsigned __int16 a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int128 *v5; // r8
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax
  __int128 v9; // xmm0
  __int128 v10; // [rsp+0h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( a2 == 0xFFFF )
  {
    v5 = &v10;
    v6 = 0;
  }
  else
  {
    v5 = (__int128 *)(16LL * a2 + *(_QWORD *)(a3 + 8));
    v6 = *(_DWORD *)v5;
  }
  if ( v6 )
  {
    if ( v6 == 3 )
    {
      *(_WORD *)a5 = 2;
      *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
      result = _byteswap_ulong(*((_DWORD *)v5 + 2));
      *(_DWORD *)(a5 + 4) = result;
    }
    else if ( v6 == 11 )
    {
      *(_WORD *)a5 = 23;
      result = *((_QWORD *)v5 + 1);
      v9 = *(_OWORD *)result;
      *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
      *(_OWORD *)(a5 + 8) = v9;
    }
    else
    {
      *(_WORD *)a5 = 33;
      v7 = *((_QWORD *)v5 + 1);
      *(_DWORD *)(a5 + 2) = *(_DWORD *)v7;
      result = *(unsigned __int16 *)(v7 + 4);
      *(_WORD *)(a5 + 6) = result;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0:
      case 4:
      case 8:
      case 12:
      case 16:
      case 20:
      case 24:
      case 28:
      case 32:
      case 36:
      case 40:
      case 44:
      case 48:
      case 52:
      case 62:
      case 64:
      case 66:
      case 68:
      case 70:
        result = 2LL;
        break;
      default:
        result = 23LL;
        break;
    }
    *(_WORD *)a5 = result;
  }
  return result;
}
