/*
 * XREFs of IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C0152D34
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0153F00 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1C0153548 (IppGetMtuFromNextHop.c)
 */

__int64 __fastcall IppComputeHeaderLengthAndFillExtensionHeaders(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _WORD *a6)
{
  unsigned int v6; // r10d
  __int64 v8; // r11
  int v9; // r8d
  __int64 v10; // rax
  __int64 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 **v14; // rdi
  char v15; // r8
  __int64 v16; // rsi
  __int64 *v17; // rdx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx

  v6 = 0;
  v8 = a2;
  if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
  {
    *a4 = *(_DWORD *)(a2 + 44);
LABEL_27:
    *(_WORD *)(v8 + 60) = *a6 + *(_WORD *)a4;
    return v6;
  }
  v9 = *(unsigned __int16 *)(a1 + 40);
  *a4 = v9;
  if ( (int *)a1 == &Ipv4Global )
  {
    *a4 = v9 + ((*(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a2 + 48) + 3) & 0xFFFFFFFC);
    goto LABEL_27;
  }
  v10 = *(_QWORD *)(a2 + 8);
  v11 = (__int64 *)(v10 + 160);
  if ( *(_QWORD *)(v8 + 80) )
  {
    v12 = (unsigned int)*a5;
    *(_DWORD *)(a3 + 8 * v12) = 43;
    *a5 = v12 + 1;
    *(_DWORD *)(a3 + 8 * v12 + 4) = *(unsigned __int16 *)(v8 + 50);
    *(_DWORD *)a6 += *(unsigned __int16 *)(v8 + 50);
    v10 = *(_QWORD *)(v8 + 8);
  }
  v13 = *v11;
  v14 = *(__int64 ***)(v10 + 8);
  if ( v13 || (unsigned int)(*(_DWORD *)a6 + *((_DWORD *)v14 + 6)) <= 0xFFFF )
  {
    v15 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(v8 + 208)) <= 0xFFFF )
      return (unsigned int)-1073741285;
    v15 = 1;
  }
  v16 = *(_QWORD *)(v8 + 72);
  if ( v16 )
  {
    if ( v15 )
      return (unsigned int)-1073741285;
  }
  else if ( !v15 )
  {
    goto LABEL_27;
  }
  if ( v13 || (v17 = *v14) == 0LL )
  {
LABEL_21:
    if ( v16 )
      v18 = *(_WORD *)(v8 + 48);
    else
      v18 = 8;
    if ( v15 )
      *(_WORD *)(v8 + 52) += v18;
    v19 = (unsigned int)*a5;
    *(_DWORD *)(a3 + 8 * v19) = v6;
    *a5 = v19 + 1;
    *(_DWORD *)a6 += v18;
    *(_DWORD *)(a3 + 8 * v19 + 4) = v18;
    goto LABEL_27;
  }
  while ( (unsigned int)(*(_DWORD *)a6 + *((_DWORD *)v17 + 6)) > 0xFFFF == v15 )
  {
    v17 = (__int64 *)*v17;
    if ( !v17 )
      goto LABEL_21;
  }
  return (unsigned int)-1073741285;
}
