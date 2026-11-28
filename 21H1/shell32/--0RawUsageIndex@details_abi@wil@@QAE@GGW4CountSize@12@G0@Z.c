/*
 * XREFs of ??0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z @ 0x6990E834
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x6990D9C0 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x6990E7F8 (--0UsageIndexes@details_abi@wil@@QAE@XZ.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ @ 0x6990F191 (-GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ.c)
 */

_WORD *__thiscall wil::details_abi::RawUsageIndex::RawUsageIndex(
        _WORD *this,
        __int16 a2,
        __int16 a3,
        char a4,
        __int16 a5,
        char a6)
{
  _WORD *v6; // edx
  unsigned int Size; // eax
  _WORD *result; // eax
  __int16 v9; // [esp+4h] [ebp-14h] BYREF
  char v10; // [esp+6h] [ebp-12h]
  int v11; // [esp+8h] [ebp-10h]
  __int16 v12; // [esp+Ch] [ebp-Ch]
  int v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]

  v6 = this;
  *this = a2;
  this[1] = a3;
  *((_BYTE *)this + 4) = a4;
  this[3] = a5;
  *((_BYTE *)this + 8) = a6;
  if ( a5 )
  {
    v9 = a5;
    v10 = a6;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v9);
  }
  else
  {
    Size = 0;
  }
  *((_DWORD *)v6 + 3) = Size;
  result = v6;
  *((_DWORD *)v6 + 4) = 0;
  *((_DWORD *)v6 + 5) = 0;
  *((_DWORD *)v6 + 6) = 0;
  *((_DWORD *)v6 + 7) = 0;
  *((_BYTE *)v6 + 34) = 0;
  v6[16] = 0;
  return result;
}
