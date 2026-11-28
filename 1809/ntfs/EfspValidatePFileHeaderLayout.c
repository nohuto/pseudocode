/*
 * XREFs of EfspValidatePFileHeaderLayout @ 0x1C00AF090
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C005D2B8 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C0256118 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C0256184 (EfspValidatePFileHeaderMetadata.c)
 */

__int64 __fastcall EfspValidatePFileHeaderLayout(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebp
  unsigned int v5; // edx
  signed int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // edx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax

  v2 = *(unsigned int *)(a1 + 14);
  v3 = -1;
  v5 = -1;
  if ( (unsigned int)v2 < 0xFFFFFFEE )
    v5 = v2 + 18;
  v6 = (unsigned int)v2 >= 0xFFFFFFEE ? 0xC0000095 : 0;
  if ( (unsigned int)(v2 + 18) >= 0x12 )
  {
    v7 = v5 + 40;
    v8 = -1;
    if ( v5 + 40 >= v5 )
      v8 = v5 + 40;
    v6 = v7 < v5 ? 0xC0000095 : 0;
    if ( v7 >= v5 )
    {
      if ( v8 > a2 )
      {
        v9 = 4741LL;
LABEL_26:
        v6 = -1073739509;
        EfspTraceLogAssert(a1, 6LL, v9, 3221227787LL);
        return (unsigned int)v6;
      }
      v10 = a1 + v2;
      if ( *(_DWORD *)(a1 + v2 + 18) != 40 )
      {
        v9 = 4751LL;
        goto LABEL_26;
      }
      v6 = EfspValidatePFileHeaderLicense(v10 + 18, a2);
      if ( v6 >= 0 )
      {
        v6 = EfspValidatePFileHeaderMetadata(v10 + 18, a2);
        if ( v6 >= 0 )
        {
          v11 = *(_DWORD *)(v10 + 30);
          v12 = -1;
          a1 = v11 + *(_DWORD *)(v10 + 34);
          if ( (unsigned int)a1 >= v11 )
            v12 = v11 + *(_DWORD *)(v10 + 34);
          v6 = (unsigned int)a1 < v11 ? 0xC0000095 : 0;
          if ( (unsigned int)a1 >= v11 )
          {
            if ( v11 < v8 || v12 > *(_DWORD *)(v10 + 50) )
            {
              v9 = 4777LL;
              goto LABEL_26;
            }
            v13 = *(_DWORD *)(v10 + 26);
            if ( v13 )
            {
              a1 = *(unsigned int *)(v10 + 22);
              v14 = a1 + v13;
              if ( v14 >= (unsigned int)a1 )
                v3 = v14;
              v6 = v14 < (unsigned int)a1 ? 0xC0000095 : 0;
              if ( v14 >= (unsigned int)a1 && ((unsigned int)a1 < v8 || v3 > v11) )
              {
                v9 = 4793LL;
                goto LABEL_26;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
