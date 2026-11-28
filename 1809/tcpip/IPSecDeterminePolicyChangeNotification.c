/*
 * XREFs of IPSecDeterminePolicyChangeNotification @ 0x1C02366A0
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C024D428 (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     IpInvalidatePathCachedInformation @ 0x1C017986C (IpInvalidatePathCachedInformation.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C0243694 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C024454C (IPSecGetAhSaFramingRequirements.c)
 */

unsigned __int64 __fastcall IPSecDeterminePolicyChangeNotification(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // edi
  unsigned __int64 result; // rax
  int v6; // r14d
  __int64 v7; // r12
  __int64 v8; // r13
  int *v9; // rcx
  int v10; // eax
  bool v11; // zf
  char v12; // cl
  const IN6_ADDR *v13; // r8
  unsigned int v14; // eax
  const IN6_ADDR *v15; // rax
  int v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  int v19; // [rsp+4Ch] [rbp-34h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  int v21; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int32 v26; // [rsp+C8h] [rbp+48h] BYREF
  unsigned __int32 v27; // [rsp+D0h] [rbp+50h] BYREF
  int v28; // [rsp+D8h] [rbp+58h] BYREF

  v20 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 184);
    if ( v3 == *(_DWORD *)(a2 + 184) )
    {
      v4 = 0;
      result = (unsigned int)(4 - *(_DWORD *)(a1 + 120));
      v6 = *(_DWORD *)(a1 + 120) != 4 ? 0x29 : 0;
      if ( !v3 )
        return result;
      v7 = *(_QWORD *)(a1 + 192);
      v8 = *(_QWORD *)(a2 + 192);
      while ( 1 )
      {
        v9 = (int *)(v7 + 16LL * v4);
        v10 = *v9;
        if ( *v9 != *(_DWORD *)(v8 + 16LL * v4) )
          break;
        v27 = 0;
        v26 = 0;
        v18 = 0;
        v16 = 0;
        v28 = 0;
        v21 = 0;
        v19 = 0;
        v17 = 0;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        if ( v10 == 1 )
        {
          IPSecGetAhSaFramingRequirements(
            (_DWORD)v9,
            v6,
            (unsigned int)&v27,
            (unsigned int)&v20,
            (__int64)&v26,
            (__int64)&v22);
          IPSecGetAhSaFramingRequirements(
            v8 + 16 * v4,
            v6,
            (unsigned int)&v28,
            (unsigned int)&v20,
            (__int64)&v21,
            (__int64)&v23);
          a2 = v27;
          if ( v28 != v27 )
            break;
          result = v26;
          v11 = v21 == v26;
        }
        else
        {
          IPSecGetEspSaFramingRequirements(
            (_DWORD)v9,
            (unsigned int)&v27,
            (unsigned int)&v16,
            (unsigned int)&v18,
            (__int64)&v26,
            (__int64)&v22,
            (__int64)&v24);
          IPSecGetEspSaFramingRequirements(
            v8 + 16 * v4,
            (unsigned int)&v28,
            (unsigned int)&v17,
            (unsigned int)&v19,
            (__int64)&v26,
            (__int64)&v23,
            (__int64)&v25);
          if ( v28 != v27 || v17 != v16 )
            break;
          result = v18;
          v11 = v19 == v18;
        }
        if ( !v11 )
          break;
        if ( ++v4 >= v3 )
          return result;
      }
    }
  }
  v12 = 0;
  v13 = (const IN6_ADDR *)(a1 + 1020);
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    v14 = *(_DWORD *)v13->u.Byte;
    v13 = (const IN6_ADDR *)&v27;
    v27 = _byteswap_ulong(v14);
    v26 = _byteswap_ulong(*(_DWORD *)(a1 + 1024));
    v15 = (const IN6_ADDR *)&v26;
  }
  else
  {
    v15 = (const IN6_ADDR *)(a1 + 1036);
    v12 = 41;
  }
  return (unsigned __int64)IpInvalidatePathCachedInformation(v12, a2, v13, 0, v15, 0);
}
