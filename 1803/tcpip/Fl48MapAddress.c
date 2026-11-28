/*
 * XREFs of Fl48MapAddress @ 0x1C0079720
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pMapMulticastAddress @ 0x1C008D620 (Fl48pMapMulticastAddress.c)
 */

__int64 __fastcall Fl48MapAddress(__int64 *a1)
{
  __int64 v1; // rdx
  int v2; // r8d
  __int64 v3; // r9
  int v4; // edx
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = *(_DWORD *)a1[1];
  v3 = *(_QWORD *)(*a1 + 40);
  v6 = v2;
  if ( (*(_DWORD *)(v3 + 148) & 8) != 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  a1[3] = *(_QWORD *)(v1 + 80);
  v4 = *(_DWORD *)(v3 + 216);
  if ( v4 != 9 && (v4 <= 17 || v4 > 19) )
  {
    if ( (v2 & 0xF0) == 0xE0 )
      return Fl48pMapMulticastAddress(a1[2], &v6, v3);
    if ( v2 == -1 )
    {
      result = 0LL;
      if ( !v4 )
      {
        *(DL_EUI48 *)a1[2] = eui48_broadcast;
        return result;
      }
    }
    return 1LL;
  }
  return 0LL;
}
