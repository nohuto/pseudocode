/*
 * XREFs of ?_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18016A00C
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetQWORDValueInHKEY(HKEY a1, const unsigned __int16 *a2, unsigned __int64 *a3)
{
  int result; // eax
  bool v5; // sf
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]
  unsigned __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = HIDWORD(a2);
  v8 = 0LL;
  v6 = 8;
  result = RegGetValueW(a1, 0LL, L"DomainType", 0x40u, 0LL, &v8, &v6);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    *a3 = v8;
  return result;
}
