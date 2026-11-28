/*
 * XREFs of IPSecGetEspSaFramingRequirements @ 0x1C0243694
 * Callers:
 *     IpSecEspInitInbound @ 0x1C019D784 (IpSecEspInitInbound.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x1C02366A0 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall IPSecGetEspSaFramingRequirements(
        int *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _WORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v7; // r10d
  __int64 v8; // rcx
  int v9; // r10d
  __int64 v10; // rcx
  _WORD *result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v7 = *a1;
  v8 = *((_QWORD *)a1 + 1);
  v9 = v7 - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      *a6 = 0LL;
      *a2 = 0;
      *a7 = v8;
      v12 = 6LL * *(unsigned __int8 *)(v8 + 1);
      *a3 = (unsigned __int8)byte_1C0201258[8 * v12];
      *a4 = (unsigned __int8)byte_1C0201259[8 * v12];
      result = a5;
      *a5 = 256;
    }
    else
    {
      *a6 = v8;
      *a7 = v8 + 48;
      *a2 = *((unsigned __int8 *)&unk_1C01FF9C8 + 192 * *(unsigned __int8 *)(v8 + 1));
      v10 = 6LL * *(unsigned __int8 *)(v8 + 49);
      *a3 = (unsigned __int8)byte_1C0201258[8 * v10];
      *a4 = (unsigned __int8)byte_1C0201259[8 * v10];
      result = a5;
      *a5 = 257;
    }
  }
  else
  {
    *a6 = v8;
    v13 = *(unsigned __int8 *)(v8 + 1);
    *a4 = 1;
    *a2 = *((unsigned __int8 *)&unk_1C01FF9C8 + 192 * v13);
    *a7 = 0LL;
    *a3 = *((unsigned __int8 *)&unk_1C01FF9C9 + 192 * v13);
    result = a5;
    *a5 = 1;
  }
  return result;
}
