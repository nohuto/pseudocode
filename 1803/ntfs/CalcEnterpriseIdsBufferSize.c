/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C0057568
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C0057E00 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // r10d
  unsigned __int16 *v6; // r11
  unsigned __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 result; // rax
  unsigned __int16 v10; // cx
  unsigned int v11; // esi
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // edx
  int v16; // eax

  v3 = 0;
  *a3 = 0;
  v6 = a2;
  if ( !a1 || !a2 )
    return 0LL;
  v7 = 16LL * a1;
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = 16 * a1;
  result = v7 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v7 <= 0xFFFFFFFF )
  {
    while ( 1 )
    {
      v10 = *v6;
      v11 = v8;
      v12 = *v6 + 2;
      v13 = (unsigned __int16)(v10 + 2) < v10 ? -1 : *v6 + 2;
      if ( v12 < v10 )
        break;
      v14 = v8;
      v15 = v8 + v13;
      v16 = -1;
      if ( v15 >= v8 )
        v16 = v8 + v13;
      v8 = v16;
      result = v15 < v14 ? 0xC0000095 : 0;
      if ( v15 < v11 )
        return result;
      ++v3;
      v6 += 8;
      if ( v3 >= a1 )
      {
        *a3 = v8;
        return result;
      }
    }
    return v12 < v10 ? 0xC0000095 : 0;
  }
  return result;
}
