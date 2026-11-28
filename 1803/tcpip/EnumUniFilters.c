/*
 * XREFs of EnumUniFilters @ 0x1C0078668
 * Callers:
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 * Callees:
 *     GetLocalPortField @ 0x1C0078D90 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1C0079300 (GetRemotePortField.c)
 *     GetLocalAddressField @ 0x1C007940C (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall EnumUniFilters(__int64 a1, __int64 a2, __int16 a3, _WORD *a4, char a5, __int64 a6, _DWORD *a7)
{
  int NextFilter; // ebx
  unsigned __int16 v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  int v14; // r9d
  int v15; // r8d
  __int16 v16; // ax
  _QWORD *v17; // rax
  int v18; // r8d
  unsigned __int16 v19; // di
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rsi
  _QWORD *v25; // rdi
  __int64 v26; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h]
  _WORD v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v32; // [rsp+54h] [rbp-B4h]
  __int64 v33; // [rsp+58h] [rbp-B0h]
  int *p_Src; // [rsp+60h] [rbp-A8h]
  int v35; // [rsp+68h] [rbp-A0h]
  int Src; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+7Ch] [rbp-8Ch]
  int v38; // [rsp+80h] [rbp-88h]
  _QWORD v39[190]; // [rsp+88h] [rbp-80h]
  _QWORD v40[64]; // [rsp+678h] [rbp+570h] BYREF

  NextFilter = 0;
  v30 = a6;
  v27 = 0LL;
  LODWORD(v26) = 0;
  v10 = a1;
  if ( (unsigned int)KfdIsLayerEmpty(a1) )
    return (unsigned int)NextFilter;
  if ( v10 == 82 )
  {
    LOWORD(Src) = GetLocalAddressField(v10, v11, v12);
    LODWORD(v39[0]) = _byteswap_ulong(*(_DWORD *)a4);
    v38 = 3;
    goto LABEL_16;
  }
  if ( v10 != 84 )
  {
    if ( v10 == 85 )
      goto LABEL_12;
    if ( v10 == 86 )
    {
      LOWORD(Src) = GetLocalAddressField(v10, v11, 2LL);
      v17 = (_QWORD *)*((_QWORD *)a4 + 2);
      v37 = 0;
      v38 = 11;
      v39[0] = *v17;
      goto LABEL_17;
    }
    if ( v10 != 88 )
    {
LABEL_12:
      LOWORD(Src) = GetRemotePortField(v10, v11, 2LL);
      LOWORD(v39[0]) = __ROR2__(*a4, 8);
      v38 = v18;
LABEL_16:
      v37 = 0;
      goto LABEL_17;
    }
  }
  LOWORD(Src) = GetLocalPortField(v10, v11, 2LL);
  v37 = 0;
  v38 = v15;
  if ( a5 == (_BYTE)v14 || a5 == 58 )
    v16 = *a4;
  else
    v16 = __ROR2__(*a4, 8);
  LOWORD(v39[0]) = v16;
LABEL_17:
  v35 = -1;
  HIDWORD(v33) = v14;
  p_Src = &Src;
  v32 = 0;
  v31[0] = v10;
  NextFilter = KfdEnumLayer(v10, v31, &v27, &v26);
  if ( (unsigned int)v26 > 0x40 )
    return (unsigned int)-1073741823;
  v19 = 0;
  if ( NextFilter < 0 )
    goto LABEL_34;
  do
  {
    if ( !v27 )
      break;
    NextFilter = KfdGetNextFilter(&v27, &v28, &v29);
    if ( NextFilter < 0 || v19 >= 0x40u )
    {
      if ( NextFilter == -2147483622 )
        NextFilter = 0;
    }
    else
    {
      v20 = v28;
      v21 = v19++;
      v22 = 3 * v21;
      *((_WORD *)&Src + 4 * v22) = a3;
      *(&v37 + 2 * v22) = 0;
      LODWORD(v39[v22]) = 19;
      v23 = *(_BYTE *)(v20 + 44);
      v40[v21] = v29;
      LOBYTE(v39[v22]) = v23;
    }
  }
  while ( NextFilter >= 0 );
  if ( NextFilter < 0 )
  {
    v24 = v19;
LABEL_31:
    if ( v19 )
    {
      v25 = v40;
      do
      {
        KfdDerefFilterContext(*v25++);
        --v24;
      }
      while ( v24 );
    }
    goto LABEL_34;
  }
  if ( v19 )
  {
    v24 = v19;
    memmove((void *)(v30 + 24LL * (unsigned int)*a7), &Src, 24LL * v19);
    *a7 += v19;
    goto LABEL_31;
  }
LABEL_34:
  if ( NextFilter != -2147483622 && v27 )
    KfdFreeEnumHandle();
  return (unsigned int)NextFilter;
}
